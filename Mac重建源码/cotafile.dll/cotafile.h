#ifndef COTAFILE_H
#define COTAFILE_H

#include <cstdint>
#include <filesystem>
#include <string>
#include <string_view>
#include <vector>

// Native C++ interface. Values and BKP lines contain file bytes.
class __attribute__((visibility("default"))) CCOTAFile {
public:
    explicit CCOTAFile(std::filesystem::path path);
    CCOTAFile(const CCOTAFile& other);
    CCOTAFile(CCOTAFile&& other);
    ~CCOTAFile();
    CCOTAFile& operator=(const CCOTAFile& other);
    CCOTAFile& operator=(CCOTAFile&& other);

    // Scalar reads return the profile byte count. Missing values may leave
    // the output unchanged even when the count is nonzero.
    int ReadObjectType(std::int32_t& value) const;
    int ReadPropPkgName(std::string& value) const;
    int ReadPropPkgDesc(std::string& value) const;
    int ReadNoOfProperties(std::uint32_t& value) const;
    int ReadPropCalcRotnName(std::string_view property, std::string& value) const;
    int ReadPropCalcRotnObjDispName(std::string_view property, std::string& value) const;
    int ReadFlashCalcRotnName(std::string& value) const;
    int ReadFlashCalcRotnObjDispName(std::string& value) const;
    int GetPropList(std::vector<std::string>& names) const;

    int WriteObjectType(std::int32_t value) const;
    int WritePropPkgName(std::string_view value) const;
    int WritePropPkgDesc(std::string_view value) const;
    int WriteNoOfProperties(std::uint32_t value) const;
    int WritePropNames(const std::vector<std::string>& names) const;
    int WritePropCalcRotnName(std::string_view property, std::string_view value) const;
    int WritePropCalcRotnObjDispName(std::string_view property, std::string_view value) const;
    int WriteFlashCalcRotnName(std::string_view value) const;
    int WriteFlashCalcRotnObjDispName(std::string_view value) const;

    int ReadBKPContents(std::vector<std::string>& lines) const;
    int WriteBKPContents(const std::vector<std::string>& lines) const;
    int CreateBKPFile(const std::filesystem::path& destination) const;
    int IsBKPStuffEmpty() const;

private:
    std::filesystem::path path_;
};

#endif
