#include "CalcExcelAddInRes32.h"

#include <array>
#include <cstdlib>
#include <cstring>
#include <map>
#include <mutex>
#include <new>
#include <strings.h>

namespace {

constexpr uint16_t English = 0x0409;
constexpr size_t BufferSize = 0x400;
using Buffer = std::array<char, BufferSize>;
using StringBlock = std::array<const char *, 16>;

// The two English RT_STRING blocks in the reviewed Windows resource table.
constexpr StringBlock Block7 = {
    nullptr, nullptr, nullptr, nullptr, nullptr,
    "The name is invalid. A default name will be created.",
    "Invalid Name",
    "Vector variable",
    "Delete variable ",
    "Variable %s is a system-generated name for the length of vector variable %s. To remove it, delete vector variable %s.",
    "Connect Current Cell to a Defined Variable",
    "Define",
    "Display Defined Variable Wizard",
    "Unlink",
    "Remove link to a Defined Variable",
    "Delete",
};

constexpr StringBlock Block8 = {
    "Delete a Defined Variable",
    "Refresh",
    "Refresh the links to Defined Variables",
    "Changed",
    "Set the Input Changed flag for this Calculator",
    "Help",
    "Display Help for Aspen Plus Command Bar",
    "Cannot link variable because its name is invalid. Please rename it.",
};

constexpr struct {
    const char *code;
    uint16_t langid;
} Languages[] = {
    {"ENG", English}, {"FRA", 0x040c}, {"ITA", 0x0410}, {"DEU", 0x0407},
    {"SPA", 0x540a}, {"JPN", 0x0411}, {"CHS", 0x0804}, {"KOR", 0x0412},
    {"RUS", 0x0419}, {"PTB", 0x0416},
};

uint16_t readPreferredLanguage() {
    const char *code = std::getenv("ASPEN_ENGINEERING_LANGUAGE");
    if (code != nullptr) {
        for (const auto &language : Languages) {
            if (strcasecmp(code, language.code) == 0) {
                return language.langid;
            }
        }
    }
    return English;
}

const StringBlock *findBlock(uint16_t number, uint16_t language) {
    if (language != English) {
        return nullptr;
    }
    switch (number) {
    case 7:
        return &Block7;
    case 8:
        return &Block8;
    default:
        return nullptr;
    }
}

const char *readString(uint32_t id, uint16_t language) {
    // Win32 FindResourceEx receives just the low word of 1 + (ID >> 4).
    const auto number = static_cast<uint16_t>((id >> 4) + 1);
    const StringBlock *block = findBlock(number, language);
    if (block == nullptr) {
        block = findBlock(number, English);
    }
    return block == nullptr ? nullptr : (*block)[id & 15];
}

struct ResourceCache {
    const uint16_t language = readPreferredLanguage();
    std::mutex mutex;
    std::map<uint32_t, Buffer> strings;
};

ResourceCache cache;

} // namespace

extern "C" __attribute__((visibility("default")))
char *GetResourceStringByID(uint32_t id) {
    const std::lock_guard lock(cache.mutex);
    auto position = cache.strings.lower_bound(id);
    if (position != cache.strings.end() && position->first == id) {
        return position->second.data();
    }

    const char *value = readString(id, cache.language);
    if (value == nullptr) {
        value = readString(id, English);
    }
    if (value == nullptr) {
        return nullptr;
    }

    try {
        Buffer buffer{};
        std::strncpy(buffer.data(), value, buffer.size() - 1);
        return cache.strings.emplace_hint(position, id, buffer)->second.data();
    } catch (const std::bad_alloc &) {
        return nullptr;
    }
}
