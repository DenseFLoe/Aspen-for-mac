#pragma once

#include <cstdint>
#include <memory>
#include <optional>
#include <span>
#include <string>
#include <string_view>
#include <variant>
#include <vector>

namespace cstabledata {

using Text = std::optional<std::string>; // UTF-8 or null
class AdapterValue {
public:
    virtual ~AdapterValue() = default;
};

// The default alternative represents null. An adapter can retain other
// worksheet object types in an AdapterValue subclass.
using Value = std::variant<std::monostate, std::string, std::int32_t, std::int64_t, double, bool,
                           std::shared_ptr<const AdapterValue>>;

struct CellAddress {
    std::int32_t row;
    std::int32_t column;
    bool operator==(const CellAddress&) const = default;
};

class Cell {
public:
    virtual ~Cell() = default;
    virtual bool hasFormula() = 0;
    virtual void clear() = 0; // Excel Range.Clear, including formatting.
    virtual Value value() = 0;
    virtual void setValue(const Value& value) = 0;
};

class Range {
public:
    virtual ~Range() = default;
    virtual void setName(std::string_view name) = 0;
    virtual std::int32_t count() = 0;
    virtual std::unique_ptr<Cell> cell(std::int32_t oneBasedIndex) = 0;
};

class Worksheet {
public:
    virtual ~Worksheet() = default;
    virtual std::string name() = 0;
    virtual void setName(std::string_view name) = 0;
    virtual std::unique_ptr<Cell> cell(CellAddress address) = 0;
    virtual std::unique_ptr<Range> range(CellAddress first, CellAddress last) = 0;
    virtual std::unique_ptr<Range> namedRange(std::string_view name) = 0;
};

class Workbook {
public:
    virtual ~Workbook() = default;
    virtual std::string fullName() = 0;
    virtual std::string name() = 0;
    virtual void activate() = 0;
    virtual void close() = 0; // Excel's default close arguments.
};

class WorkbookCursor {
public:
    virtual ~WorkbookCursor() = default;
    virtual std::shared_ptr<Workbook> next() = 0; // Null at end.
};

class Excel {
public:
    virtual ~Excel() = default;
    virtual std::unique_ptr<WorkbookCursor> workbooks() = 0;
    virtual std::int32_t workbookCount() = 0;
    virtual std::shared_ptr<Workbook> activeWorkbook() = 0;
    virtual void openWorkbook(const Text& fileName) = 0;
    // These operate on the workbook Excel currently considers active.
    virtual std::shared_ptr<Worksheet> findWorksheet(std::string_view name) = 0;
    virtual std::shared_ptr<Worksheet> addWorksheet() = 0;
    // For these four macros, a text result is boxed as std::string and a null
    // result as empty Value. Incompatible types follow the macro error path.
    virtual Value runMacro(std::string_view name, std::span<const Value> args) = 0;
    virtual void quit() = 0;
};

class Environment {
public:
    virtual ~Environment() = default;
    virtual void wakeExcel() = 0;
    virtual std::shared_ptr<Excel> activeExcel() = 0;
    virtual std::shared_ptr<Excel> launchExcel() = 0;
    virtual void reportMacroError(std::string_view message, std::string_view caption) = 0;
};

// Synchronous C++20 / libc++ API. The environment must outlive the object.
// Use one instance per caller session and serialize calls to that instance.
// Except for lookup and end-of-enumeration, object methods return a non-null
// handle or throw. The adapter is responsible for its Excel object lifetimes.
class TableData final {
public:
    [[gnu::visibility("default")]] explicit TableData(Environment& environment);
    [[gnu::visibility("default")]] ~TableData();
    TableData(const TableData&) = delete;
    TableData& operator=(const TableData&) = delete;

    [[gnu::visibility("default")]] void startRun();
    [[gnu::visibility("default")]] void startIteration(const Text& fileName, const Text& blockName);
    [[gnu::visibility("default")]] void endIteration();
    [[gnu::visibility("default")]] void endRun(const Text& runId);
    [[gnu::visibility("default")]] void writeTable(const Text& tableName,
                                                  std::int32_t rows, std::span<const Text> rowHeaders,
                                                  std::int32_t columns, std::span<const Text> columnHeaders,
                                                  std::span<const Value> data);
    [[gnu::visibility("default")]] void readTable(const Text& tableName, std::int32_t rows,
                                                 std::int32_t columns, std::span<Value> data);
    [[gnu::visibility("default")]] void calculateData();

private:
    void acquireExcel();
    Excel& excel() const;
    std::shared_ptr<Worksheet> getSheet(const Text& tableName);
    void runActiveMacro(std::string_view name, std::span<const Value> args = {});
    void report(std::string_view message, std::string_view workbook, std::string_view macro);

    Environment& environment_;
    std::shared_ptr<Excel> excel_;
    std::vector<std::string> openedByThisInstance_;
};

} // namespace cstabledata
