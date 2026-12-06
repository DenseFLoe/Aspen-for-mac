#import <Foundation/Foundation.h>

#include "cstabledata.hpp"

#include <algorithm>
#include <array>
#include <bit>
#include <stdexcept>
#include <utility>

namespace cstabledata {
namespace {

constexpr std::string_view startIterationMacro = "AspenStartIteration";
constexpr std::string_view endIterationMacro = "AspenEndIteration";
constexpr std::string_view endRunMacro = "AspenEndRun";
constexpr std::string_view calculateMacro = "AspenCalculate";

bool sameWorkbookPath(std::string_view fullName, const Text& requested)
{
    if (!requested) {
        return false;
    }
    @autoreleasepool {
        NSString* full = [[NSString alloc] initWithBytes:fullName.data()
                                                  length:fullName.size()
                                                encoding:NSUTF8StringEncoding];
        NSString* path = [[NSString alloc] initWithBytes:requested->data()
                                                   length:requested->size()
                                                 encoding:NSUTF8StringEncoding];
        if (!full || !path) {
            throw std::invalid_argument("workbook path must be UTF-8");
        }
        return [full compare:path
                      options:NSCaseInsensitiveSearch
                        range:NSMakeRange(0, full.length)
                       locale:NSLocale.currentLocale] == NSOrderedSame;
    }
}

std::shared_ptr<Workbook> findWorkbook(Excel& excel, const Text& fileName)
{
    auto cursor = excel.workbooks();
    while (auto book = cursor->next()) {
        if (sameWorkbookPath(book->fullName(), fileName)) {
            return book;
        }
    }
    return {};
}

Value box(const Text& text)
{
    return text ? Value(*text) : Value();
}

Text macroResult(Excel& excel, std::string_view name, std::span<const Value> args)
{
    auto value = excel.runMacro(name, args);
    if (std::holds_alternative<std::monostate>(value)) {
        return std::nullopt;
    }
    return std::get<std::string>(std::move(value));
}

std::string macroError(std::string_view name)
{
    return "Error calling workbook " + std::string(name) + " method. ";
}

std::int32_t cellAfterHeader(std::int32_t index)
{
    // CIL add on a boxed Int32 wraps before Excel sees the coordinates.
    return std::bit_cast<std::int32_t>(static_cast<std::uint32_t>(index) + 1u);
}

template<class Element>
Element& elementAt(std::span<Element> array, std::size_t index)
{
    if (index >= array.size()) {
        throw std::out_of_range("table array index");
    }
    return array[index];
}

void clearConstants(Range& range)
{
    for (std::int64_t index = 1; index <= range.count(); ++index) {
        const auto cellIndex = static_cast<std::int32_t>(index);
        if (!range.cell(cellIndex)->hasFormula()) {
            range.cell(cellIndex)->clear();
        }
    }
}

} // namespace

TableData::TableData(Environment& environment) : environment_(environment) {}
TableData::~TableData() = default;

void TableData::acquireExcel()
{
    if (excel_) {
        return;
    }
    environment_.wakeExcel();
    try {
        excel_ = environment_.activeExcel();
    } catch (...) {
        // The CIL treats a failed lookup or cast like an absent active Excel.
    }
    if (!excel_) {
        excel_ = environment_.launchExcel();
        (void)excel();
    }
}

Excel& TableData::excel() const
{
    if (!excel_) {
        throw std::logic_error("Excel application unavailable");
    }
    return *excel_;
}

void TableData::startRun()
{
    acquireExcel();
}

void TableData::startIteration(const Text& fileName, const Text& blockName)
{
    acquireExcel();
    auto& app = excel();
    if (auto book = findWorkbook(app, fileName)) {
        book->activate();
    } else {
        app.openWorkbook(fileName);
        openedByThisInstance_.push_back(app.activeWorkbook()->fullName());
    }
    const std::array args{box(blockName)};
    runActiveMacro(startIterationMacro, args);
}

void TableData::endIteration()
{
    runActiveMacro(endIterationMacro);
}

void TableData::endRun(const Text& runId)
{
    auto& app = excel();
    const std::array args{box(runId)};
    Text message;
    std::string workbook;
    {
        auto cursor = app.workbooks();
        while (auto book = cursor->next()) {
            book->activate();
            try {
                auto result = macroResult(app, endRunMacro, args);
                // IL tests inequality with "", so null also replaces the previous message.
                if (!result || !result->empty()) {
                    message = std::move(result);
                    workbook = book->name();
                }
            } catch (...) {
                message = macroError(endRunMacro);
                workbook = book->name();
            }
            const auto tracked = std::find_if(openedByThisInstance_.begin(), openedByThisInstance_.end(),
                                              [&](const auto& path) { return path == book->fullName(); });
            if (tracked != openedByThisInstance_.end()) {
                book->close();
                openedByThisInstance_.erase(tracked);
            }
        }
    }
    if (app.workbookCount() == 0) {
        app.quit();
        excel_.reset();
    }
    if (message && !message->empty()) {
        report(*message, workbook, endRunMacro);
    }
}

std::shared_ptr<Worksheet> TableData::getSheet(const Text& tableName)
{
    const std::string name = "Aspen_" + tableName.value_or("");
    auto& app = excel();
    std::shared_ptr<Worksheet> sheet;
    try {
        sheet = app.findWorksheet(name);
    } catch (...) {
        // A lookup error also enters the add-and-name path.
    }
    if (!sheet) {
        sheet = app.addWorksheet();
        sheet->setName(name);
    }
    return sheet;
}

void TableData::writeTable(const Text& tableName, std::int32_t rows, std::span<const Text> rowHeaders,
                           std::int32_t columns, std::span<const Text> columnHeaders,
                           std::span<const Value> data)
{
    auto sheet = getSheet(tableName);
    auto range = sheet->range({2, 2}, {cellAfterHeader(rows), cellAfterHeader(columns)});
    range->setName(sheet->name());
    sheet->cell({1, 1})->setValue(box(tableName));
    clearConstants(*sheet->namedRange(sheet->name()));

    for (std::int64_t row = 1; row <= rows; ++row) {
        auto cell = sheet->cell({cellAfterHeader(static_cast<std::int32_t>(row)), 1});
        cell->setValue(box(elementAt(rowHeaders, static_cast<std::size_t>(row - 1))));
    }
    for (std::int64_t column = 1; column <= columns; ++column) {
        auto cell = sheet->cell({1, cellAfterHeader(static_cast<std::int32_t>(column))});
        cell->setValue(box(elementAt(columnHeaders, static_cast<std::size_t>(column - 1))));
    }
    std::size_t index = 0;
    for (std::int64_t column = 1; column <= columns; ++column) {
        for (std::int64_t row = 1; row <= rows; ++row, ++index) {
            auto cell = sheet->cell({cellAfterHeader(static_cast<std::int32_t>(row)),
                                     cellAfterHeader(static_cast<std::int32_t>(column))});
            if (!cell->hasFormula()) {
                cell->setValue(elementAt(data, index));
            }
        }
    }
}

void TableData::readTable(const Text& tableName, std::int32_t rows, std::int32_t columns,
                          std::span<Value> data)
{
    auto sheet = getSheet(tableName);
    std::size_t index = 0;
    for (std::int64_t column = 1; column <= columns; ++column) {
        for (std::int64_t row = 1; row <= rows; ++row, ++index) {
            auto value = sheet->cell({cellAfterHeader(static_cast<std::int32_t>(row)),
                                      cellAfterHeader(static_cast<std::int32_t>(column))})->value();
            elementAt(data, index) = std::move(value);
        }
    }
}

void TableData::calculateData()
{
    runActiveMacro(calculateMacro);
}

void TableData::runActiveMacro(std::string_view name, std::span<const Value> args)
{
    Text message;
    try {
        message = macroResult(excel(), name, args);
    } catch (...) {
        message = macroError(name);
    }
    if (message && !message->empty()) {
        report(*message, excel().activeWorkbook()->name(), name);
    }
}

void TableData::report(std::string_view message, std::string_view workbook, std::string_view macro)
{
    const std::string caption = "Workbook: " + std::string(workbook) + " Method: " + std::string(macro);
    environment_.reportMacroError(message, caption);
}

} // namespace cstabledata
