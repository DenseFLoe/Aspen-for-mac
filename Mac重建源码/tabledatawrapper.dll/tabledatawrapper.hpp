#pragma once

#include "cstabledata.hpp"

#include <cstddef>
#include <cstdint>
#include <filesystem>
#include <optional>
#include <span>
#include <string>

namespace tabledatawrapper {

inline constexpr std::int64_t integerType = 1;
inline constexpr std::int64_t realType = 2;
inline constexpr std::int64_t stringType = 3;
inline constexpr std::int64_t missingInteger = 99'999'999;
inline constexpr double missingReal = 1.0e35;

enum class Status : std::int64_t { ok = 0, error = 1 };

struct PackedText {
    // Each eight-byte slot uses its first four bytes. Length counts UTF-8
    // bytes in those occupied positions, before trailing spaces are trimmed.
    std::span<const char> slots;
    std::int32_t length;
};

struct PackedTextOutput {
    std::span<char> slots;
    std::int64_t& length; // Logical byte capacity in, bytes copied out.
};

// Synchronous Mac C++20 API. The caller owns the Excel environment, gives
// each run its own session and serializes calls to it. The environment must
// outlive the session. A workbook path is resolved at startIteration time.
class Session final {
public:
    [[gnu::visibility("default")]]
    explicit Session(cstabledata::Environment& environment,
                     std::filesystem::path workspaceDirectory = {});
    [[gnu::visibility("default")]] ~Session();
    Session(const Session&) = delete;
    Session& operator=(const Session&) = delete;

    [[nodiscard, gnu::visibility("default")]]
    Status startIteration(PackedText workbook, PackedText block) noexcept;

    [[nodiscard, gnu::visibility("default")]] Status calculateData() noexcept;
    [[nodiscard, gnu::visibility("default")]] Status endIteration() noexcept;
    [[nodiscard, gnu::visibility("default")]] Status endRun(PackedText run) noexcept;

    // Data is column-major. Numeric items are native little-endian Int64
    // or binary64. String data uses the PackedText layout for each item.
    // A zero header length generates one-based decimal labels.
    [[nodiscard, gnu::visibility("default")]]
    Status writeTable(PackedText tableName, std::int32_t rows, PackedText rowHeaders,
                      std::int32_t columns, PackedText columnHeaders, std::int64_t type,
                      std::span<const std::byte> data, std::int32_t stringLength = 0) noexcept;

    // This span carries both the output address and byte capacity. Failed
    // scalar conversions leave the corresponding output bytes alone.
    [[nodiscard, gnu::visibility("default")]]
    Status readTable(PackedText tableName, std::int32_t rows, std::int32_t columns,
                     std::int64_t type, std::span<std::byte> workspace) noexcept;

    // The original leaves the numeric code at zero after consuming the text.
    // A positive wrapWidth applies the original byte-oriented message wrap.
    [[nodiscard, gnu::visibility("default")]]
    Status getLastTableDataError(std::int64_t& code, PackedTextOutput message,
                                 PackedTextOutput source, std::int32_t wrapWidth = 0) noexcept;

private:
    template<class Operation> Status invoke(Operation operation) noexcept;
    Status fail(const char* message) noexcept;
    cstabledata::TableData& table();

    cstabledata::Environment& environment_;
    std::filesystem::path workspaceDirectory_;
    std::optional<cstabledata::TableData> table_;
    std::string lastMessage_;
    bool errorPending_ = false;
    bool errorStorageFailed_ = false;
};

} // namespace tabledatawrapper
