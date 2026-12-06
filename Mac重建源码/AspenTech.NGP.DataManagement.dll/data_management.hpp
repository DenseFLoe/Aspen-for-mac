#ifndef ASPEN_NGP_DATA_MANAGEMENT_HPP
#define ASPEN_NGP_DATA_MANAGEMENT_HPP

#include "recycled_keys.hpp"

#include <concepts>
#include <cstdint>
#include <functional>
#include <memory>
#include <optional>
#include <ranges>
#include <stdexcept>
#include <string>
#include <string_view>
#include <vector>

namespace aspen::ngp {

#define ASPEN_NGP_EXPORT __attribute__((visibility("default")))

using Index = std::int32_t;
using RawInteger = std::int64_t;

struct AssemblyInfo {
    static constexpr std::string_view ProductName = "Plex Data Management (NGP)";
    static constexpr std::string_view CompanyName = "AspenTech Corporation";
    static constexpr std::string_view LegalTrademark = "AspenTech is a registered trademark of AspenTech Corporation";
    static constexpr std::string_view LegalCopyright = "Copyright © AspenTech Corporation 2025";
    static constexpr std::string_view DeveloperVersion = "41.0";
    static constexpr std::string_view DllVersion = "41.0.0.39";
    static constexpr std::string_view ReleaseVersion = "V15";
    static constexpr std::string_view Name = "";
    static constexpr std::string_view Title = "";
    static constexpr std::string_view Description = "";
    static constexpr std::string_view ProductNameAndVersion = "Plex Data Management (NGP) V15";
    static constexpr std::int16_t AssemblyCopyrightFrom = 2013;
    static constexpr std::int16_t AssemblyCopyrightTo = 2025;
    static constexpr std::string_view AssemblyCopyrightFrom_string = "2013";
    static constexpr std::string_view AssemblyCopyrightTo_string = "2025";
};

struct BeadId {
    static constexpr Index HundredMillion = 100000000;
    Index rawNumber = 0;

    BeadId() = default;
    ASPEN_NGP_EXPORT BeadId(Index beadNumber, Index fileNumber);
    Index fileNumber() const noexcept { return rawNumber / HundredMillion; }
    Index beadNumber() const noexcept { return rawNumber % HundredMillion; }
    Index hashCode() const noexcept { return rawNumber; }
    bool operator==(const BeadId&) const noexcept = default;
};

enum class BeadType : Index { Int = 1, Double = 2, Mixed = 3 };

class PlexBead;
class PlexFile;

class ASPEN_NGP_EXPORT BeadData {
public:
    BeadId id() const noexcept;
    BeadType beadType() const noexcept;
    Index intSize() const noexcept;
    Index doubleSize() const noexcept;
    void* intLocation() const noexcept;
    void* doubleLocation() const noexcept;

    Index getInt(Index index) const;
    RawInteger operator[](Index index) const { return getInt(index); }
    BeadId getIntBead(Index index) const;
    std::vector<Index> getInts(Index index, Index range) const;
    void setInt(Index index, RawInteger value) const;

    template <std::ranges::input_range Values>
        requires std::convertible_to<std::ranges::range_reference_t<Values>, Index>
    void setInts(Index index, Values&& values) const
    {
        checkIntegerIndex(index);
        for (Index value : values) {
            if (index == intSize()) {
                throw std::out_of_range("values");
            }
            setInt(index++, value);
        }
    }

    double getReal(Index index) const;
    void setReal(Index index, double value) const;
    std::vector<double> getReals(Index index, Index range) const;
    std::vector<double> getDoubleArray(Index index, Index range) const;

    std::u16string getString(Index index, Index range = 1) const;
    Index setString(Index index, std::u16string_view value,
                    std::optional<Index> numWords = std::nullopt, char16_t pad = u' ') const;

    bool operator==(const BeadData& other) const noexcept;
    Index hashCode() const noexcept;

private:
    friend class PlexBead;
    explicit BeadData(std::shared_ptr<PlexBead> bead);
    void checkIntegerIndex(Index index) const;

    std::shared_ptr<PlexBead> bead_;
};

class ASPEN_NGP_EXPORT PlexBead : public std::enable_shared_from_this<PlexBead> {
public:
    ~PlexBead();
    PlexBead(const PlexBead&) = delete;
    PlexBead& operator=(const PlexBead&) = delete;

    BeadId id() const noexcept { return id_; }
    Index fileNumber() const noexcept { return id_.fileNumber(); }
    BeadType beadType() const noexcept;
    Index intSize() const noexcept { return intSize_; }
    Index doubleSize() const noexcept { return doubleSize_; }
    // Both addresses are borrowed and expire on resize, free, or disposal.
    void* intLocation() const noexcept { return memory_.get(); }
    void* doubleLocation() const noexcept;

    BeadData createBeadData();
    bool resize(Index numberOfInts, Index numberOfDoubles, bool copyData = true);
    void free() noexcept;
    void dispose() noexcept;

private:
    friend class PlexFile;
    PlexBead(BeadId id, Index numberOfInts, Index numberOfDoubles);

    struct ReleaseMemory {
        void operator()(std::byte* memory) const noexcept;
    };
    using Memory = std::unique_ptr<std::byte, ReleaseMemory>;
    static Memory allocate(Index numberOfInts, Index numberOfDoubles);

    BeadId id_;
    Memory memory_;
    Index intSize_;
    Index doubleSize_;
    bool disposed_ = false;
};

class ASPEN_NGP_EXPORT PlexFile : private DictionaryWithRecycledKeys<std::shared_ptr<PlexBead>> {
public:
    using Parser = std::function<void(PlexFile&, std::optional<std::u16string_view>)>;

    ~PlexFile();
    PlexFile(const PlexFile&) = delete;
    PlexFile& operator=(const PlexFile&) = delete;

    Index fileNumber() const noexcept { return fileNumber_; }
    std::vector<BeadId> beadIds() const;
    std::shared_ptr<PlexBead> operator[](Index beadNumber) const;
    BeadData operator[](BeadId id) const;
    BeadData beadData(Index beadNumber) const;
    std::shared_ptr<PlexBead> getPlexBeadOrNull(Index beadNumber) const;

    bool contains(Index beadNumber) const;
    bool contains(BeadId id) const;
    BeadId createNewBead(Index intLength, Index doubleLength);
    BeadData createBead(Index intLength, Index doubleLength);
    void deleteBead(BeadId id);

    bool open(const Parser& parser, std::optional<std::u16string_view> path) noexcept;
    void clear() noexcept;
    void close() noexcept;

private:
    friend class PlexFactory;
    explicit PlexFile(Index fileNumber);
    Index fileNumber_;
};

class ASPEN_NGP_EXPORT PlexFileCollection : private DictionaryWithRecycledKeys<std::shared_ptr<PlexFile>> {
public:
    ~PlexFileCollection();
    PlexFileCollection(const PlexFileCollection&) = delete;
    PlexFileCollection& operator=(const PlexFileCollection&) = delete;

    std::vector<Index> fileNumbers() const;
    std::shared_ptr<PlexFile> operator[](Index fileNumber) const;
    std::shared_ptr<PlexBead> operator[](BeadId id) const;
    Index createFile();
    void closeFile(Index fileNumber);
    void closeAll() noexcept;

private:
    friend class PlexFactory;
    PlexFileCollection();
};

class ASPEN_NGP_EXPORT PlexFactory {
public:
    static std::shared_ptr<const PlexFactory> instance();
    static void reset();
    std::shared_ptr<PlexFile> createPlexFile(Index fileNumber) const;
    std::shared_ptr<PlexFile> createBeadFile(Index fileNumber) const;
    std::shared_ptr<PlexFileCollection> createPlexFileCollection() const;

private:
    PlexFactory() = default;
};

#undef ASPEN_NGP_EXPORT

} // namespace aspen::ngp

#endif
