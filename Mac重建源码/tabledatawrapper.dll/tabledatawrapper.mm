#import <Foundation/Foundation.h>

#include "tabledatawrapper.hpp"

#include <algorithm>
#include <charconv>
#include <cmath>
#include <cstring>
#include <limits>
#include <stdexcept>
#include <string_view>
#include <type_traits>
#include <utility>
#include <vector>

namespace tabledatawrapper {
namespace {

using cstabledata::Text;
using cstabledata::Value;

constexpr auto invalidArgument = "Invalid argument";
constexpr auto arrayError = "Could not create SafeArray";
constexpr auto errorSource = "TableData Wrapper";

std::size_t packedSize(std::size_t length)
{
    const auto groups = length / 4 + (length % 4 != 0);
    if (groups > std::numeric_limits<std::size_t>::max() / 8) {
        throw std::invalid_argument(invalidArgument);
    }
    return groups * 8;
}

void requireCapacity(std::size_t capacity, std::size_t count, std::size_t stride)
{
    if (stride != 0 && count > capacity / stride) {
        throw std::invalid_argument(invalidArgument);
    }
}

std::string unpack(PackedText field)
{
    if (field.length < 0) {
        throw std::invalid_argument(invalidArgument);
    }
    const auto length = static_cast<std::size_t>(field.length);
    if (field.slots.size() < packedSize(length)) {
        throw std::invalid_argument(invalidArgument);
    }

    std::string text;
    text.reserve(length);
    for (std::size_t index = 0; index < length; ++index) {
        const char byte = field.slots[index / 4 * 8 + index % 4];
        if (byte == '\0') {
            break;
        }
        text.push_back(byte);
    }
    if (const auto end = text.find_last_not_of(' '); end != std::string::npos) {
        text.resize(end + 1);
    } else {
        text.clear();
    }

    @autoreleasepool {
        if (!text.empty() && ![[NSString alloc] initWithBytes:text.data() length:text.size()
                                                     encoding:NSUTF8StringEncoding]) {
            throw std::invalid_argument(invalidArgument);
        }
    }
    return text;
}

std::vector<Text> headers(PackedText fields, std::size_t count)
{
    if (fields.length < 0) {
        throw std::invalid_argument(invalidArgument);
    }
    const auto stride = packedSize(static_cast<std::size_t>(fields.length));
    requireCapacity(fields.slots.size(), count, stride);

    std::vector<Text> result;
    result.reserve(count);
    for (std::size_t index = 0; index < count; ++index) {
        if (stride == 0) {
            result.emplace_back(std::to_string(index + 1));
        } else {
            result.emplace_back(unpack({fields.slots.subspan(index * stride, stride), fields.length}));
        }
    }
    return result;
}

std::size_t cellCount(std::int32_t rows, std::int32_t columns)
{
    const auto count = static_cast<std::int64_t>(rows) * columns;
    if (rows < 0 || columns < 0 || count > std::numeric_limits<std::int32_t>::max()) {
        throw std::invalid_argument(invalidArgument);
    }
    return static_cast<std::size_t>(count);
}

template<class Number>
Value inputNumber(std::span<const std::byte> data, Number missing)
{
    Number number;
    std::memcpy(&number, data.data(), sizeof(number));
    return number == missing ? Value{} : Value{number};
}

std::vector<Value> inputValues(std::int64_t type, std::span<const std::byte> data,
                               std::size_t count, std::int32_t stringLength)
{
    std::size_t stride = 8;
    if (type == stringType) {
        if (stringLength < 0) {
            throw std::invalid_argument(invalidArgument);
        }
        stride = packedSize(static_cast<std::size_t>(stringLength));
    } else if (type != integerType && type != realType) {
        throw std::invalid_argument(arrayError);
    }
    requireCapacity(data.size(), count, stride);

    std::vector<Value> values;
    values.reserve(count);
    for (std::size_t index = 0; index < count; ++index) {
        const auto item = data.subspan(index * stride, stride);
        if (type == integerType) {
            values.push_back(inputNumber(item, missingInteger));
        } else if (type == realType) {
            values.push_back(inputNumber(item, missingReal));
        } else if (stride == 0) {
            values.emplace_back(std::string{});
        } else {
            auto chars = std::span(reinterpret_cast<const char*>(item.data()), item.size());
            values.emplace_back(unpack({chars, stringLength}));
        }
    }
    return values;
}

std::string workbookPath(PackedText workbook, const std::filesystem::path& workspace)
{
    const auto name = unpack(workbook);
    if (name.empty() || name.starts_with('\\') || (name.size() > 1 && name[1] == ':')) {
        throw std::invalid_argument(invalidArgument);
    }
    const std::filesystem::path path(name);
    if (path.is_absolute()) {
        return name;
    }
    const auto directory = workspace.empty() ? std::filesystem::current_path() : workspace;
    if (!directory.is_absolute()) {
        throw std::invalid_argument(invalidArgument);
    }
    return (directory / path).string();
}

std::optional<double> decimalValue(std::string_view text, NSNumberFormatter* formatter)
{
    NSString* input = [[NSString alloc] initWithBytes:text.data() length:text.size()
                                            encoding:NSUTF8StringEncoding];
    input = [input stringByTrimmingCharactersInSet:NSCharacterSet.whitespaceAndNewlineCharacterSet];
    if (input.length == 0) {
        return std::nullopt;
    }

    id value = nil;
    NSRange range = NSMakeRange(0, input.length);
    if (![formatter getObjectValue:&value forString:input range:&range error:nil]
        || range.location != 0 || range.length != input.length) {
        return std::nullopt;
    }
    const double result = [value doubleValue];
    return std::isfinite(result) ? std::optional<double>{result} : std::nullopt;
}

std::optional<std::int64_t> integralValue(double value)
{
    if (!std::isfinite(value) || value < -0x1p63 || value >= 0x1p63) {
        return std::nullopt;
    }
    // Round halfway cases to the nearest even integer, independent of fenv.
    double whole;
    const double fraction = std::modf(value, &whole);
    const double distance = std::abs(fraction);
    if (distance > 0.5 || (distance == 0.5 && std::fmod(whole, 2.0) != 0.0)) {
        whole += std::copysign(1.0, fraction);
    }
    return static_cast<std::int64_t>(whole);
}

std::optional<std::int64_t> integerText(std::string_view text, NSNumberFormatter* formatter)
{
    const auto first = text.find_first_not_of(" \t\n\r\f\v");
    if (first != std::string_view::npos) {
        text = text.substr(first, text.find_last_not_of(" \t\n\r\f\v") - first + 1);
        if (text.starts_with('+')) {
            text.remove_prefix(1);
            if (text.starts_with('-')) {
                return std::nullopt;
            }
        }
        // Preserve all Int64 digits when a decimal integer has no separators.
        std::int64_t result;
        const auto parsed = std::from_chars(text.data(), text.data() + text.size(), result);
        if (parsed.ptr == text.data() + text.size()) {
            if (parsed.ec == std::errc{}) {
                return result;
            }
            return std::nullopt;
        }
    }
    const auto decimal = decimalValue(text, formatter);
    return decimal ? integralValue(*decimal) : std::nullopt;
}

template<class Number>
std::optional<Number> outputNumber(const Value& value, NSNumberFormatter* formatter)
{
    return std::visit([&](const auto& item) -> std::optional<Number> {
        using Item = std::decay_t<decltype(item)>;
        if constexpr (std::is_same_v<Item, std::monostate>) {
            if constexpr (std::is_same_v<Number, std::int64_t>) {
                return missingInteger;
            } else {
                // The PE sets a fallback and then applies Automation's
                // successful coercion of VT_EMPTY to a real zero.
                return 0.0;
            }
        } else if constexpr (std::is_same_v<Item, bool>) {
            return item ? -1 : 0; // VARIANT_TRUE is -1.
        } else if constexpr (std::is_same_v<Item, double> && std::is_same_v<Number, std::int64_t>) {
            return integralValue(item);
        } else if constexpr (std::is_arithmetic_v<Item>) {
            return static_cast<Number>(item);
        } else if constexpr (std::is_same_v<Item, std::string>) {
            if constexpr (std::is_same_v<Number, std::int64_t>) {
                return integerText(item, formatter);
            } else {
                return decimalValue(item, formatter);
            }
        } else {
            return std::nullopt;
        }
    }, value);
}

void copyNumbers(std::span<const Value> values, std::int64_t type, std::span<std::byte> workspace)
{
    @autoreleasepool {
        NSNumberFormatter* formatter = [[NSNumberFormatter alloc] init];
        formatter.locale = NSLocale.currentLocale;
        formatter.numberStyle = NSNumberFormatterDecimalStyle;
        for (std::size_t index = 0; index < values.size(); ++index) {
            auto* destination = workspace.data() + index * 8;
            if (type == integerType) {
                if (const auto number = outputNumber<std::int64_t>(values[index], formatter)) {
                    std::memcpy(destination, &*number, sizeof(*number));
                }
            } else if (const auto number = outputNumber<double>(values[index], formatter)) {
                std::memcpy(destination, &*number, sizeof(*number));
            }
        }
    }
}

std::string wrapMessage(std::string_view message, std::size_t width)
{
    constexpr std::string_view breaks = " !,/:;?\\";
    std::string result;
    while (message.size() > width) {
        std::size_t taken = width;
        if (breaks.find(message[width - 1]) == std::string_view::npos
            && breaks.find(message[width]) == std::string_view::npos) {
            const auto boundary = message.substr(0, width).find_last_of(breaks);
            if (boundary != std::string_view::npos && boundary != 0) {
                taken = boundary + 1;
            }
        }
        result.append(message.substr(0, taken));
        result.append(width - taken, ' ');
        message.remove_prefix(taken);
    }
    result.append(message);
    return result;
}

std::size_t outputCapacity(PackedTextOutput field)
{
    if (field.length <= 0) {
        return 0;
    }
    const auto capacity = static_cast<std::size_t>(field.length);
    if (field.slots.size() < packedSize(capacity)) {
        throw std::invalid_argument(invalidArgument);
    }
    return capacity;
}

void packOutput(PackedTextOutput field, std::size_t capacity, std::string_view text)
{
    if (capacity == 0) {
        return;
    }
    const auto size = std::min(capacity, text.size());
    std::fill_n(field.slots.begin(), packedSize(capacity), ' ');
    for (std::size_t index = 0; index < size; ++index) {
        field.slots[index / 4 * 8 + index % 4] = text[index];
    }
    field.length = static_cast<std::int64_t>(size);
}

} // namespace

Session::Session(cstabledata::Environment& environment, std::filesystem::path workspaceDirectory)
    : environment_(environment), workspaceDirectory_(std::move(workspaceDirectory)) {}

Session::~Session() = default;

template<class Operation>
Status Session::invoke(Operation operation) noexcept
{
    try {
        operation();
        return Status::ok;
    } catch (const std::bad_alloc&) {
        return fail(arrayError);
    } catch (const std::exception& error) {
        return fail(error.what());
    } catch (...) {
        return fail("CSTableData operation failed");
    }
}

Status Session::fail(const char* message) noexcept
{
    errorPending_ = true;
    try {
        lastMessage_ = message;
        errorStorageFailed_ = false;
    } catch (...) {
        errorStorageFailed_ = true;
    }
    return Status::error;
}

cstabledata::TableData& Session::table()
{
    if (!table_) {
        throw std::logic_error("CSTableData object is not created");
    }
    return *table_;
}

Status Session::startIteration(PackedText workbook, PackedText block) noexcept
{
    return invoke([&] {
        auto fileName = workbookPath(workbook, workspaceDirectory_);
        auto blockName = unpack(block);
        if (!table_) {
            table_.emplace(environment_);
        }
        table().startIteration(fileName, blockName);
    });
}

Status Session::calculateData() noexcept
{
    return invoke([&] { table().calculateData(); });
}

Status Session::endIteration() noexcept
{
    return invoke([&] { table().endIteration(); });
}

Status Session::endRun(PackedText run) noexcept
{
    bool release = false;
    const auto result = invoke([&] {
        auto& active = table();
        Text runId = unpack(run);
        release = true;
        active.endRun(runId);
    });
    if (release) {
        table_.reset();
    }
    return result;
}

Status Session::writeTable(PackedText tableName, std::int32_t rows, PackedText rowHeaders,
                           std::int32_t columns, PackedText columnHeaders, std::int64_t type,
                           std::span<const std::byte> data, std::int32_t stringLength) noexcept
{
    return invoke([&] {
        auto& active = table();
        auto name = unpack(tableName);
        const auto count = cellCount(rows, columns);
        auto rowLabels = headers(rowHeaders, static_cast<std::size_t>(rows));
        auto columnLabels = headers(columnHeaders, static_cast<std::size_t>(columns));
        auto values = inputValues(type, data, count, stringLength);
        active.writeTable(name, rows, rowLabels, columns, columnLabels, values);
    });
}

Status Session::readTable(PackedText tableName, std::int32_t rows, std::int32_t columns,
                          std::int64_t type, std::span<std::byte> workspace) noexcept
{
    return invoke([&] {
        auto& active = table();
        if (type == stringType) {
            throw std::invalid_argument("String Data Type Not Supported");
        }
        const auto count = cellCount(rows, columns);
        requireCapacity(workspace.size(), count, 8);
        std::vector<Value> values(count);
        active.readTable(unpack(tableName), rows, columns, values);
        if (type == integerType || type == realType) {
            copyNumbers(values, type, workspace);
        }
    });
}

Status Session::getLastTableDataError(std::int64_t& code, PackedTextOutput message,
                                      PackedTextOutput source, std::int32_t wrapWidth) noexcept
{
    try {
        const auto messageCapacity = outputCapacity(message);
        const auto sourceCapacity = outputCapacity(source);
        const std::string_view text = errorStorageFailed_ ? arrayError : std::string_view(lastMessage_);
        const auto width = wrapWidth > 0 ? static_cast<std::size_t>(wrapWidth) : 0;
        const auto wrapped = width && text.size() > width ? wrapMessage(text, width) : std::string{};
        packOutput(message, messageCapacity, wrapped.empty() ? text : std::string_view(wrapped));
        packOutput(source, sourceCapacity, errorPending_ ? errorSource : "");
        code = 0;
        lastMessage_.clear();
        errorPending_ = false;
        errorStorageFailed_ = false;
        return Status::ok;
    } catch (...) {
        return Status::error;
    }
}

} // namespace tabledatawrapper
