#include "document.hpp"

#include <algorithm>
#include <stdexcept>

namespace aspen::ngp {
namespace {

Bead* findBead(DocumentFactory& factory, std::int32_t file, std::int32_t number)
{
    BeadId id(number, file);
    return factory.getDocument(file)->file().find(id.beadNumber());
}

std::int32_t allocate(DocumentFactory& factory, std::int32_t file, std::int32_t ints, std::int32_t reals)
{
    return factory.getDocument(file)->file().create(ints, reals).rawId();
}

bool resize(DocumentFactory& factory, std::int32_t file, std::int32_t number,
    std::int32_t ints, std::int32_t reals)
{
    auto* bead = findBead(factory, file, number);
    return bead && bead->resize(ints, reals, true);
}

template<class Values>
void writeWords(const Values& values, std::span<std::int64_t> output)
{
    if (output.size() < values.size()) {
        throw std::length_error("callback output capacity is too small");
    }
    std::copy(values.begin(), values.end(), output.begin());
}

}

const BridgeCallbacks& bridgeCallbacks()
{
    using F = DocumentFactory;
    using I = std::int32_t;
    using Output = std::span<std::int64_t>;

    static const BridgeCallbacks callbacks{
        .alloci = [](F& f, I file, I count) { return allocate(f, file, count, 0); },
        .lenthi = [](F& f, I file, I number) {
            auto* bead = findBead(f, file, number);
            return bead ? bead->integerLength() : 0;
        },
        .locati = [](F& f, I file, I number) {
            auto* bead = findBead(f, file, number);
            return bead ? bead->integerLocation() : nullptr;
        },
        .raloci = [](F& f, I file, I number, I count) { return resize(f, file, number, count, 0); },
        .allocr = [](F& f, I file, I count) { return allocate(f, file, 0, count); },
        .lenthr = [](F& f, I file, I number) {
            auto* bead = findBead(f, file, number);
            return bead ? bead->realLength() : 0;
        },
        .locatr = [](F& f, I file, I number) {
            auto* bead = findBead(f, file, number);
            return bead ? bead->realLocation() : nullptr;
        },
        .ralocr = [](F& f, I file, I number, I count) { return resize(f, file, number, 0, count); },
        .allocm = allocate,
        .beadType = [](F& f, I file, I number) {
            auto* bead = findBead(f, file, number);
            if (!bead) {
                throw std::out_of_range("bead type requested for a missing bead");
            }
            return bead->type();
        },
        .ralocm = resize,
        .freeBead = [](F& f, I file, I number) {
            BeadId id(number, file);
            f.getDocument(file)->file().erase(id);
        },
        .doesBeadExist = [](F& f, I file, I number) {
            BeadId id(number, file);
            return f.getDocument(file)->file().contains(id);
        },
        .tryGenerateBeads = [](F& f, I file) { f.getDocument(file)->tryGenerateBeads(); },
        // InitDelegates binds FSetBinaryDataSources here. Its original body returns immediately.
        .setPureDataSource = [](I, const char*) {},
        .setComponents = [](F& f, I file, const Text& s) { f.getDocument(file)->setComponents(s); },
        .setOptionSets = [](F& f, I file, const Text& s) { f.getDocument(file)->setOptionSets(s); },
        .setChemistry = [](F& f, I file, const Text& s) { f.getDocument(file)->setChemistry(s); },
        .printHollerith = [](F& f, I file, I first, I second, I iteration) {
            f.getDocument(file)->printHollerith(first, second, iteration);
        },
        .setHenryComponents = [](F& f, I file, const Text& s) { f.getDocument(file)->setHenryComponents(s); },
        .setGlobalOptionSets = [](F& f, I file, const OptionNames& names) {
            f.getDocument(file)->setOptionNames(OptionTarget::global, names);
        },
        .getGlobalOptionSets = [](F& f, I file, Output words) {
            writeWords(f.getDocument(file)->getOptionSets(OptionTarget::global), words);
        },
        .setCurrentOptionSets = [](F& f, I file, const OptionNames& names) {
            f.getDocument(file)->setOptionNames(OptionTarget::current, names);
        },
        .getCurrentOptionSets = [](F& f, I file, Output words) {
            writeWords(f.getDocument(file)->getOptionSets(OptionTarget::current), words);
        },
        .makeOptionSets = [](F& f, I file, const OptionNames& names, Output words) {
            writeWords(f.getDocument(file)->makeOptionSets(names), words);
        },
        .getNumbersWithCompType = [](F& f, I file, Output words) {
            writeWords(f.getDocument(file)->numbersWithComponentType(), words);
        },
        .setProperties = [](F& f, I file, const Text& s) { f.getDocument(file)->setProperties(s); },
        .setDataSources = [](F& f, I file, const Text& s) { f.getDocument(file)->setDataSources(s); },
        .findCompound = [](F& f, std::span<const Text> sources, const Text& search,
                           const Text& property, CompoundResult& result) {
            return f.findCompound(sources, search, property, result);
        },
        .listApedDatabanks = [](F& f) { return f.databankDatabaseList(); },
        .setPropertyPackage = [](F& f, I file, const Text& json) { f.getDocument(file)->setPropertyPackage(json); },
    };
    return callbacks;
}

}
