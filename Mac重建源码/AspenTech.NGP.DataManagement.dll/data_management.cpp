#include "data_management.hpp"

#include <algorithm>
#include <bit>
#include <cstddef>
#include <cstdlib>
#include <cstring>
#include <limits>
#include <mutex>
#include <new>

namespace aspen::ngp {
namespace {

constexpr std::size_t wordSize = 8;
static_assert(sizeof(RawInteger) == wordSize);
static_assert(sizeof(double) == wordSize && std::numeric_limits<double>::is_iec559);
static_assert(std::endian::native == std::endian::little);

std::size_t bytesFor(Index words) noexcept
{
    return static_cast<std::size_t>(words) * wordSize;
}

void checkIndex(Index index, Index size)
{
    if (index < 0 || index >= size) {
        throw std::out_of_range("index");
    }
}

void checkRange(Index index, Index range, Index size)
{
    checkIndex(index, size);
    if (range < 0 || range > size - index) {
        throw std::out_of_range("range");
    }
}

template <class Word>
Word readWord(const void* base, Index index) noexcept
{
    Word word;
    std::memcpy(&word, static_cast<const std::byte*>(base) + bytesFor(index), wordSize);
    return word;
}

template <class Word>
void writeWord(void* base, Index index, Word word) noexcept
{
    std::memcpy(static_cast<std::byte*>(base) + bytesFor(index), &word, wordSize);
}

Index narrowInteger(RawInteger value) noexcept
{
    return std::bit_cast<Index>(static_cast<std::uint32_t>(value));
}

struct FactoryState {
    std::mutex mutex;
    std::shared_ptr<const PlexFactory> instance;
};

FactoryState& factoryState()
{
    static FactoryState state;
    return state;
}

} // namespace

BeadId::BeadId(Index beadNumber, Index fileNumber)
{
    if (fileNumber < 1) {
        throw std::invalid_argument("fileNumber");
    }
    const auto file = static_cast<std::uint32_t>(fileNumber);
    const auto bead = static_cast<std::uint32_t>(beadNumber % HundredMillion);
    rawNumber = std::bit_cast<Index>(file * HundredMillion + bead);
}

BeadData::BeadData(std::shared_ptr<PlexBead> bead) : bead_(std::move(bead)) {}
BeadId BeadData::id() const noexcept { return bead_->id(); }
BeadType BeadData::beadType() const noexcept { return bead_->beadType(); }
Index BeadData::intSize() const noexcept { return bead_->intSize(); }
Index BeadData::doubleSize() const noexcept { return bead_->doubleSize(); }
void* BeadData::intLocation() const noexcept { return bead_->intLocation(); }
void* BeadData::doubleLocation() const noexcept { return bead_->doubleLocation(); }

void BeadData::checkIntegerIndex(Index index) const
{
    checkIndex(index, intSize());
}

Index BeadData::getInt(Index index) const
{
    checkIntegerIndex(index);
    return narrowInteger(readWord<RawInteger>(intLocation(), index));
}

BeadId BeadData::getIntBead(Index index) const
{
    return BeadId(getInt(index), bead_->fileNumber());
}

std::vector<Index> BeadData::getInts(Index index, Index range) const
{
    checkRange(index, range, intSize());
    std::vector<Index> values;
    values.reserve(range);
    for (Index offset = 0; offset < range; ++offset) {
        values.push_back(narrowInteger(readWord<RawInteger>(intLocation(), index + offset)));
    }
    return values;
}

void BeadData::setInt(Index index, RawInteger value) const
{
    checkIntegerIndex(index);
    writeWord(intLocation(), index, value);
}

double BeadData::getReal(Index index) const
{
    checkIndex(index, doubleSize());
    return readWord<double>(doubleLocation(), index);
}

void BeadData::setReal(Index index, double value) const
{
    checkIndex(index, doubleSize());
    writeWord(doubleLocation(), index, value);
}

std::vector<double> BeadData::getReals(Index index, Index range) const
{
    checkRange(index, range, doubleSize());
    std::vector<double> values;
    values.reserve(range);
    // The source validates index, then calls the real indexer from zero.
    for (Index offset = 0; offset < range; ++offset) {
        values.push_back(readWord<double>(doubleLocation(), offset));
    }
    return values;
}

std::vector<double> BeadData::getDoubleArray(Index index, Index range) const
{
    checkRange(index, range, intSize() + doubleSize());
    if (range == 0) {
        return {};
    }
    // The original validates the combined size but reads from DoubleLocation.
    checkRange(index, range, doubleSize());
    std::vector<double> values;
    values.reserve(range);
    for (Index offset = 0; offset < range; ++offset) {
        values.push_back(readWord<double>(doubleLocation(), index + offset));
    }
    return values;
}

std::u16string BeadData::getString(Index index, Index range) const
{
    checkRange(index, range, intSize());
    std::u16string result;
    for (Index offset = 0; offset < range; ++offset) {
        const auto word = static_cast<std::uint32_t>(readWord<RawInteger>(intLocation(), index + offset));
        if (word < 0x20202020u || word > 0x7f7f7f7fu) {
            continue;
        }
        for (unsigned shift = 0; shift < 32; shift += 8) {
            result.push_back(static_cast<char16_t>((word >> shift) & 0xffu));
        }
    }
    return result;
}

Index BeadData::setString(Index index, std::u16string_view value,
                         std::optional<Index> numWords, char16_t pad) const
{
    checkIntegerIndex(index);
    const Index available = intSize() - index;
    if (numWords && (*numWords < 0 || *numWords > available)) {
        throw std::out_of_range("numWords");
    }

    constexpr std::size_t charsPerWord = 4;
    const std::size_t required = value.size() / charsPerWord + (value.size() % charsPerWord != 0);
    const std::size_t words = numWords ? static_cast<std::size_t>(*numWords) : required;
    if (words > static_cast<std::size_t>(available)) {
        throw std::out_of_range("value");
    }

    for (std::size_t word = 0; word < words; ++word) {
        unsigned char bytes[wordSize];
        std::fill_n(bytes, wordSize, static_cast<unsigned char>(pad));
        for (std::size_t i = 0; i < charsPerWord; ++i) {
            const std::size_t position = word * charsPerWord + i;
            if (position >= value.size()) {
                break;
            }
            const char16_t unit = value[position];
            bytes[i] = unit <= 0x7f ? static_cast<unsigned char>(unit) : '?';
        }
        std::memcpy(static_cast<std::byte*>(intLocation()) + bytesFor(index + static_cast<Index>(word)),
                    bytes, wordSize);
    }
    return static_cast<Index>(words);
}

bool BeadData::operator==(const BeadData& other) const noexcept { return id() == other.id(); }
Index BeadData::hashCode() const noexcept { return id().hashCode(); }

PlexBead::PlexBead(BeadId id, Index numberOfInts, Index numberOfDoubles)
    : id_(id), memory_(allocate(numberOfInts, numberOfDoubles)),
      intSize_(numberOfInts), doubleSize_(numberOfDoubles)
{
}

PlexBead::~PlexBead() = default;

void PlexBead::ReleaseMemory::operator()(std::byte* memory) const noexcept
{
    std::free(memory);
}

PlexBead::Memory PlexBead::allocate(Index numberOfInts, Index numberOfDoubles)
{
    if (numberOfInts < 0) {
        throw std::out_of_range("numberOfInts");
    }
    if (numberOfDoubles < 0) {
        throw std::out_of_range("numberOfDoubles");
    }
    const auto words = static_cast<std::size_t>(numberOfInts) + static_cast<std::size_t>(numberOfDoubles);
    if (words > static_cast<std::size_t>(std::numeric_limits<Index>::max()) / wordSize) {
        throw std::length_error("bead byte size");
    }
    if (words == 0) {
        return {};
    }
    Memory memory(static_cast<std::byte*>(std::calloc(words, wordSize)));
    if (!memory) {
        throw std::bad_alloc();
    }
    return memory;
}

void* PlexBead::doubleLocation() const noexcept
{
    if (!memory_) {
        return nullptr;
    }
    return memory_.get() + bytesFor(intSize_);
}

BeadType PlexBead::beadType() const noexcept
{
    if (doubleSize_ == 0) {
        return BeadType::Int;
    }
    return intSize_ > 0 ? BeadType::Mixed : BeadType::Double;
}

BeadData PlexBead::createBeadData()
{
    return BeadData(shared_from_this());
}

bool PlexBead::resize(Index numberOfInts, Index numberOfDoubles, bool copyData)
{
    if (disposed_) {
        throw std::logic_error("disposed bead");
    }
    auto replacement = allocate(numberOfInts, numberOfDoubles);
    if (copyData) {
        const std::size_t intBytes = bytesFor(std::min(intSize_, numberOfInts));
        if (intBytes) {
            std::memcpy(replacement.get(), intLocation(), intBytes);
        }
        const std::size_t doubleBytes = bytesFor(std::min(doubleSize_, numberOfDoubles));
        if (doubleBytes) {
            std::memcpy(replacement.get() + bytesFor(numberOfInts), doubleLocation(), doubleBytes);
        }
    }
    const bool preserved = copyData && numberOfInts >= intSize_ && numberOfDoubles >= doubleSize_;
    memory_ = std::move(replacement);
    intSize_ = numberOfInts;
    doubleSize_ = numberOfDoubles;
    return preserved;
}

void PlexBead::free() noexcept
{
    memory_.reset();
    intSize_ = 0;
    doubleSize_ = 0;
}

void PlexBead::dispose() noexcept
{
    disposed_ = true;
    free();
}

PlexFile::PlexFile(Index fileNumber) : fileNumber_(fileNumber) {}
PlexFile::~PlexFile() = default;

std::vector<BeadId> PlexFile::beadIds() const
{
    const auto numbers = keys();
    std::vector<BeadId> ids;
    ids.reserve(numbers.size());
    for (Index number : numbers) {
        ids.emplace_back(number, fileNumber_);
    }
    return ids;
}

std::shared_ptr<PlexBead> PlexFile::operator[](Index beadNumber) const
{
    return valueForKey(beadNumber);
}

BeadData PlexFile::operator[](BeadId id) const
{
    return beadData(id.beadNumber());
}

BeadData PlexFile::beadData(Index beadNumber) const
{
    return valueForKey(beadNumber)->createBeadData();
}

std::shared_ptr<PlexBead> PlexFile::getPlexBeadOrNull(Index beadNumber) const
{
    return containsKey(beadNumber) ? valueForKey(beadNumber) : nullptr;
}

bool PlexFile::contains(Index beadNumber) const { return containsKey(beadNumber); }

bool PlexFile::contains(BeadId id) const
{
    return containsKey(id.beadNumber()) && id.fileNumber() == fileNumber_;
}

BeadId PlexFile::createNewBead(Index intLength, Index doubleLength)
{
    if (count() == static_cast<std::size_t>(BeadId::HundredMillion)) {
        throw std::logic_error("Too many beads in a file");
    }
    const BeadId id(peekNewKey(), fileNumber_);
    add(std::shared_ptr<PlexBead>(new PlexBead(id, intLength, doubleLength)));
    return id;
}

BeadData PlexFile::createBead(Index intLength, Index doubleLength)
{
    return (*this)[createNewBead(intLength, doubleLength)];
}

void PlexFile::deleteBead(BeadId id)
{
    if (contains(id)) {
        const auto bead = valueForKey(id.beadNumber());
        remove(id.beadNumber());
        bead->free();
    }
}

bool PlexFile::open(const Parser& parser, std::optional<std::u16string_view> path) noexcept
{
    try {
        parser(*this, path);
        return true;
    } catch (...) {
        close();
        return false;
    }
}

void PlexFile::clear() noexcept
{
    forEachValue([](const auto& bead) { bead->free(); });
    DictionaryWithRecycledKeys::clear();
}

void PlexFile::close() noexcept { clear(); }

PlexFileCollection::PlexFileCollection() = default;
PlexFileCollection::~PlexFileCollection() = default;

std::vector<Index> PlexFileCollection::fileNumbers() const { return keys(); }

std::shared_ptr<PlexFile> PlexFileCollection::operator[](Index fileNumber) const
{
    return valueForKey(fileNumber);
}

std::shared_ptr<PlexBead> PlexFileCollection::operator[](BeadId id) const
{
    return (*valueForKey(id.fileNumber()))[id.beadNumber()];
}

Index PlexFileCollection::createFile()
{
    return add(PlexFactory::instance()->createPlexFile(peekNewKey()));
}

void PlexFileCollection::closeFile(Index fileNumber)
{
    const auto file = valueForKey(fileNumber);
    remove(fileNumber);
    file->close();
}

void PlexFileCollection::closeAll() noexcept
{
    forEachValue([](const auto& file) { file->close(); });
    clear();
}

std::shared_ptr<const PlexFactory> PlexFactory::instance()
{
    auto& state = factoryState();
    const std::lock_guard lock(state.mutex);
    if (!state.instance) {
        state.instance.reset(new PlexFactory());
    }
    return state.instance;
}

void PlexFactory::reset()
{
    auto& state = factoryState();
    const std::lock_guard lock(state.mutex);
    state.instance.reset();
}

std::shared_ptr<PlexFile> PlexFactory::createPlexFile(Index fileNumber) const
{
    return std::shared_ptr<PlexFile>(new PlexFile(fileNumber));
}

std::shared_ptr<PlexFile> PlexFactory::createBeadFile(Index fileNumber) const
{
    return createPlexFile(fileNumber);
}

std::shared_ptr<PlexFileCollection> PlexFactory::createPlexFileCollection() const
{
    return std::shared_ptr<PlexFileCollection>(new PlexFileCollection());
}

} // namespace aspen::ngp
