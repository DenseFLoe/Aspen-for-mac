#include "document.hpp"

#include <algorithm>
#include <cmath>
#include <limits>
#include <stdexcept>

namespace aspen::ngp {
namespace {

// WordUtility places four ASCII characters in the low bytes of each eight-byte word.
// The rest of the word is filled with spaces.
std::int64_t hollerithWord(std::string_view name, std::size_t word)
{
    std::int64_t result = 0x2020202020202020LL;
    for (std::size_t byte = 0; byte < 4; ++byte) {
        const auto index = word * 4 + byte;
        if (index < name.size()) {
            const auto character = static_cast<unsigned char>(name[index]);
            const auto ascii = character < 128 ? character : '?';
            result = (result & ~(0xffLL << (byte * 8))) | (static_cast<std::int64_t>(ascii) << (byte * 8));
        }
    }
    return result;
}

std::int32_t toInt32(std::int64_t value)
{
    if (!std::in_range<std::int32_t>(value)) {
        throw std::overflow_error("bead index overflows int32");
    }
    return static_cast<std::int32_t>(value);
}

// Convert.ToInt32(double) uses nearest-even rounding and rejects overflow.
std::int32_t toInt32(double value)
{
    const auto lower = std::floor(value);
    const auto fraction = value - lower;
    const auto rounded = lower + (fraction > 0.5 || (fraction == 0.5 && std::fmod(lower, 2.0) != 0.0));
    if (!(rounded >= std::numeric_limits<std::int32_t>::min() &&
          rounded <= std::numeric_limits<std::int32_t>::max())) {
        throw std::overflow_error("bead index overflows int32");
    }
    return static_cast<std::int32_t>(rounded);
}

} // namespace

// Bead layouts, dimensions and write order follow source/orig.il in the accepted ZIP.

void Document::generateConstantsBead()
{
    const auto defaults = host_.globalDefaults();
    const auto mm = defaults.mm.value_or("");
    auto* constants = &file().create(524, 0);
    constants_ = constants;
    constants_->writeInteger(0, 524LL);
    constants_->writeInteger(1, 0LL);
    constants_->writeInteger(2, 0LL);
    constants_->writeInteger(3, 0LL);
    constants_->writeInteger(4, 0LL);
    constants_->writeInteger(5, 0LL);
    constants_->writeInteger(6, 0LL);
    constants_->writeInteger(7, 1LL);
    constants_->writeInteger(8, 0LL);
    constants_->writeInteger(9, 0LL);
    constants_->writeInteger(10, 4LL);
    for (auto index = 11; index < 20; ++index) {
        constants_->writeInteger(index, 0LL);
    }
    constants_->writeInteger(20, hollerithWord("", 0));
    constants_->writeInteger(21, hollerithWord("", 1));
    constants_->writeInteger(22, hollerithWord(mm, 0));
    constants_->writeInteger(23, hollerithWord(mm, 1));
    constants_->writeInteger(24, hollerithWord("", 0));
    constants_->writeInteger(25, hollerithWord("", 1));
    constants_->writeInteger(26, hollerithWord("", 0));
    constants_->writeInteger(27, hollerithWord("", 1));
    for (auto index = 28; index < 524; ++index) {
        constants_->writeInteger(index, 0LL);
    }
}

std::int32_t Document::generateSequenceMonitorBead()
{
    auto* monitor = &file().create(10, 0);
    for (auto index = 0; index < 10; ++index) {
        monitor->writeInteger(index, 0LL);
    }
    return monitor->rawId();
}

std::int32_t Document::generateDrsmax()
{
    auto* drsmax = &file().create(12, 5);
    for (auto index = 0; index < 12; ++index) {
        drsmax->writeInteger(index, 0LL);
    }
    for (auto realIndex = 0; realIndex < 5; ++realIndex) {
        drsmax->writeReal(realIndex, 0.0);
    }
    return drsmax->rawId();
}

std::int32_t Document::generateSysincl()
{
    auto& sysincl = file().create(14, 0);
    constexpr std::array<std::int32_t, 12> flags{0, 0, 0, 1, 1, 1, 0, 1, 1, 1, 1, 0};
    for (std::int32_t i = 0; i < static_cast<std::int32_t>(flags.size()); ++i) {
        sysincl.writeInteger(i, flags[i]);
    }
    return sysincl.rawId();
}

std::int32_t Document::generateFlashDefaultOptionsBead()
{
    const auto defaults = host_.globalDefaults();
    const auto missingInteger = defaults.missingInteger;
    const auto missingReal = defaults.missingReal;
    const std::array<std::int32_t, 37> integers{
        missingInteger,
        30,
        missingInteger,
        1,
        missingInteger,
        missingInteger,
        missingInteger,
        0,
        0,
        0,
        0,
        0,
        0,
        1,
        2,
        1,
        1,
        0,
        1,
        2,
        1,
        1,
        missingInteger,
        1,
        0,
        0,
        3,
        3,
        1,
        1,
        0,
        0,
        2,
        3,
        3,
        1,
        5,
    };
    const std::array<double, 27> reals{
        0.0001,      1e-12,       0.01,        0.0001,      missingReal, missingReal, missingReal,
        missingReal, missingReal, missingReal, missingReal, missingReal, missingReal, 0.1,
        0.98,        0.1,         1e-10,       0.0001,      0.0,         298.15,      101325.0,
        1.001,       1.001,       1e-15,       0.99999,     1.0,         1e-10,
    };
    auto& flash = file().create(integers.size(), reals.size());
    for (std::int32_t i = 0; i < static_cast<std::int32_t>(integers.size()); ++i) {
        flash.writeInteger(i, integers[i]);
    }
    for (std::int32_t i = 0; i < static_cast<std::int32_t>(reals.size()); ++i) {
        flash.writeReal(i, reals[i]);
    }
    return flash.rawId();
}

std::int32_t Document::generateDynamicLoadingBead()
{
    constexpr std::array<std::string_view, 4> routines{"ZZFORT", "ZZOPT", "ZZSENS", "ZZSPCS"};
    constexpr std::array<std::int32_t, 4> lengths{42, 26, 20, 42};
    auto& table = file().create(20, 0);
    for (std::int32_t index : {2, 1, 0}) {
        table.writeInteger(index, routines.size());
    }
    table.writeInteger(3, 0);
    std::int32_t index = 4;
    for (std::size_t i = 0; i < routines.size(); ++i) {
        table.writeInteger(index++, hollerithWord(routines[i], 0));
        table.writeInteger(index++, hollerithWord(routines[i], 1));
        table.writeInteger(index++, lengths[i]);
        table.writeInteger(index++, 0);
    }
    auto& dynamic = file().create(6, 0);
    const std::array<std::int32_t, 6> entries{0, 0, 0, table.rawId(), 0, 48};
    for (std::int32_t i = 0; i < static_cast<std::int32_t>(entries.size()); ++i) {
        dynamic.writeInteger(i, entries[i]);
    }
    return dynamic.rawId();
}

std::int32_t Document::generateTabpoly()
{
    constexpr std::int32_t capacity = 12;
    auto& tabpoly = file().create(capacity, 0);
    for (std::int32_t i = 0; i < capacity; ++i) {
        tabpoly.writeInteger(i, 0);
    }
    return tabpoly.rawId();
}

std::int32_t Document::generateVirtualFunctionTableBead()
{
    auto* virtualFunctions = &file().create(16, 0);
    virtualFunctions->writeInteger(0, 13LL);
    virtualFunctions->writeInteger(1, BeadId(15, file().fileNumber()).rawNumber());
    for (auto index = 2; index < 16; ++index) {
        virtualFunctions->writeInteger(index, 0LL);
    }
    return virtualFunctions->rawId();
}

std::int32_t Document::generatePetroleumCurvePropertiesBead()
{
    auto* curveFlags = &file().create(10, 0);
    for (auto index = 0; index < 10; ++index) {
        curveFlags->writeInteger(index, 0LL);
    }
    auto* curveProperties = &file().create(9, 3);
    curveFlags->writeInteger(0, curveProperties->rawId());
    curveProperties->writeInteger(0, 3LL);
    curveProperties->writeInteger(1, 1LL);
    curveProperties->writeInteger(2, 1LL);
    curveProperties->writeInteger(3, 2LL);
    curveProperties->writeInteger(4, 1LL);
    curveProperties->writeInteger(5, 1LL);
    curveProperties->writeInteger(6, 1LL);
    curveProperties->writeInteger(7, 0LL);
    curveProperties->writeInteger(8, 1LL);
    curveProperties->writeReal(0, 0.5);
    curveProperties->writeReal(1, 99.0);
    curveProperties->writeReal(2, 0.10000000000000001);
    return curveFlags->rawId();
}

std::int32_t Document::generateHierarchyTopContainerBead()
{
    auto* hierarchy = &file().create(14, 0);
    hierarchy->writeInteger(0, -1LL);
    hierarchy->writeInteger(1, 0LL);
    hierarchy->writeInteger(2, 0LL);
    hierarchy->writeInteger(3, 0LL);
    hierarchy->writeInteger(4, 0LL);
    hierarchy->writeInteger(5, 0LL);
    hierarchy->writeInteger(6, 0LL);
    hierarchy->writeInteger(7, 0LL);
    hierarchy->writeInteger(8, 0LL);
    hierarchy->writeInteger(9, 0LL);
    hierarchy->writeInteger(10, 0LL);
    hierarchy->writeInteger(11, 0LL);
    hierarchy->writeInteger(12, 1LL);
    hierarchy->writeInteger(13, 0LL);
    return hierarchy->rawId();
}

std::int32_t Document::generateMessageStatusBead()
{
    const auto componentWords = (componentListCount() + 9);
    auto* messageStorage = &file().create(((componentWords * 8) + 13), (componentWords * 3));
    messageStorage->writeInteger(0, 13LL);
    messageStorage->writeInteger(1, 3LL);
    messageStorage->writeInteger(2, 11LL);
    messageStorage->writeInteger(3, 8LL);
    messageStorage->writeInteger(4, 3LL);
    auto* messageStatus = &file().create(componentWords, 0);
    messageStorage->writeInteger(5, messageStatus->rawId());
    messageStorage->writeInteger(6, 0LL);
    messageStorage->writeInteger(7, messageStatus->rawId());
    messageStorage->writeInteger(8, 99999999LL);
    messageStorage->writeInteger(9, 0LL);
    messageStorage->writeInteger(10, 10LL);
    messageStorage->writeInteger(11, 0LL);
    messageStorage->writeInteger(12, 0LL);
    auto index = 13;
    while (static_cast<std::int64_t>(index) <
           ((messageStorage->integerAt(2) * messageStorage->integerAt(3)) + messageStorage->integerAt(0))) {
        messageStorage->writeInteger(index, 0LL);
        ++index;
    }
    for (auto realIndex = 0; realIndex < (componentWords * 3); ++realIndex) {
        messageStorage->writeReal(realIndex, 0.0);
    }
    return messageStorage->rawId();
}

std::int32_t Document::generateSubstreamClassBead()
{
    const auto componentWords = (componentListCount() + 9);
    auto* substreamClass = &file().create(11, 0);
    substreamClass->writeInteger(0, 0LL);
    substreamClass->writeInteger(1, 0LL);
    substreamClass->writeInteger(2, hollerithWord("MIXE", 0));
    substreamClass->writeInteger(3, hollerithWord("D   ", 1));
    auto* componentNumbers = &file().create(0, componentWords);
    substreamClass->writeInteger(4, componentNumbers->rawId());
    substreamClass->writeInteger(5, 1LL);
    substreamClass->writeInteger(6, 1LL);
    substreamClass->writeInteger(7, static_cast<std::int64_t>(componentWords));
    substreamClass->writeInteger(8, 0LL);
    substreamClass->writeInteger(9, 0LL);
    substreamClass->writeInteger(10, static_cast<std::int64_t>(componentWords));
    return substreamClass->rawId();
}

std::int32_t Document::generateSolidSubstreamInfoBead()
{
    const auto componentWords = (componentListCount() + 9);
    auto* solidSubstream = &file().create(3, componentWords);
    solidSubstream->writeInteger(0, static_cast<std::int64_t>(componentWords));
    solidSubstream->writeInteger(1, 0LL);
    solidSubstream->writeInteger(2, 0LL);
    for (auto index = 0; index < componentWords; ++index) {
        solidSubstream->writeReal(index, 9.9999999999999997e+34);
    }
    return solidSubstream->rawId();
}

std::int32_t Document::generateSimulationOptionBead()
{
    auto* simulationOptions = &file().create(4, 4);
    simulationOptions->writeInteger(0, 1LL);
    simulationOptions->writeInteger(1, 1LL);
    simulationOptions->writeInteger(2, 1LL);
    simulationOptions->writeInteger(3, 1LL);
    simulationOptions->writeReal(0, 101325.0);
    simulationOptions->writeReal(1, 1.0);
    simulationOptions->writeReal(2, 283.14999999999998);
    simulationOptions->writeReal(3, 31557600.0);
    return simulationOptions->rawId();
}

std::int32_t Document::generateCarbonEquivalentBead()
{
    auto* carbonEquivalent = &file().create(21, 0);
    carbonEquivalent->writeInteger(0, 5LL);
    carbonEquivalent->writeInteger(1, hollerithWord("SAR ", 0));
    carbonEquivalent->writeInteger(2, hollerithWord("SAR ", 1));
    carbonEquivalent->writeInteger(3, 0LL);
    carbonEquivalent->writeInteger(4, 0LL);
    carbonEquivalent->writeInteger(5, hollerithWord("AR4 ", 0));
    carbonEquivalent->writeInteger(6, hollerithWord("AR4 ", 1));
    carbonEquivalent->writeInteger(7, 0LL);
    carbonEquivalent->writeInteger(8, 0LL);
    carbonEquivalent->writeInteger(9, hollerithWord("US ", 0));
    carbonEquivalent->writeInteger(10, hollerithWord("US ", 1));
    carbonEquivalent->writeInteger(11, 0LL);
    carbonEquivalent->writeInteger(12, 0LL);
    carbonEquivalent->writeInteger(13, hollerithWord("AR5 ", 0));
    carbonEquivalent->writeInteger(14, hollerithWord("AR5 ", 1));
    carbonEquivalent->writeInteger(15, 0LL);
    carbonEquivalent->writeInteger(16, 0LL);
    carbonEquivalent->writeInteger(17, hollerithWord("AR6 ", 0));
    carbonEquivalent->writeInteger(18, hollerithWord("AR6 ", 1));
    carbonEquivalent->writeInteger(19, 0LL);
    carbonEquivalent->writeInteger(20, 0LL);
    return carbonEquivalent->rawId();
}

std::int32_t Document::replaceStwork()
{
    // STWORK uses fixed slots for lengths and offsets into the engine scratch storage.
    // Keep the slot dependencies and the CIL's 32-bit arithmetic before widening to a bead word.
    auto* stwork = &file().create(75, 0);
    const auto componentCount = componentManager().count();
    const auto conventionalCount = componentManager().conventionalCount();
    const auto nonconventionalCount = componentManager().nonconventionalCount();
    const auto dissociationCount = paragraphs_->maxSentenceCount("CHEMISTRY", "DISS");
    const auto saltCount = paragraphs_->maxSentenceCount("CHEMISTRY", "SALT");
    const auto stoichiometryCount = paragraphs_->maxSentenceCount("CHEMISTRY", "STOIC");
    const auto chemistryCount = ((dissociationCount + saltCount) + stoichiometryCount);
    constexpr std::int32_t chemistryWidth = 8;
    const auto conventionalWithExtraSlots = (componentManager().conventionalCount() + 9);
    const auto expandedConventionalCount = (chemistryCount != 0 ? 2 * conventionalCount : conventionalCount);
    const auto saltAndStoichiometry = (stoichiometryCount + saltCount);
    const auto reactionOrComponentCount = std::max(saltAndStoichiometry, conventionalCount);
    const auto indexWorkSize = ((((((38 * conventionalCount) + componentCount) + (2 * expandedConventionalCount)) +
                                  ((conventionalCount + 5) * 4)) +
                                 (2 * saltAndStoichiometry)) +
                                1);
    const auto realWorkSize =
        ((((((((59 * conventionalCount) + (((3 * conventionalCount) + 1) * expandedConventionalCount)) +
              ((((12 * conventionalCount) + 11) + 0) * 4)) +
             ((conventionalCount + 5) * saltAndStoichiometry)) +
            ((72 * conventionalCount) * conventionalCount)) +
           38) +
          25) +
         (reactionOrComponentCount * (2 + reactionOrComponentCount)));
    stwork->writeInteger(0, static_cast<std::int64_t>(((conventionalCount * 6) + 37)));
    if (chemistryCount > 0) {
        stwork->writeInteger(0,
                             static_cast<std::int64_t>((((2 * chemistryCount) + (conventionalCount * 11)) + 37)));
    }
    stwork->writeInteger(1, static_cast<std::int64_t>((((conventionalCount * 2) + 23) + 4)));
    stwork->writeInteger(2, static_cast<std::int64_t>(((conventionalCount + 8) * (conventionalCount + 8))));
    stwork->writeInteger(
        3, static_cast<std::int64_t>((((conventionalCount * 2) + 10) * ((conventionalCount * 2) + 10))));
    stwork->writeInteger(4, static_cast<std::int64_t>((((conventionalCount * 20) + 45) + 100)));
    stwork->writeInteger(6, 12LL);
    stwork->writeInteger(7, (stwork->integerAt(6) + static_cast<std::int64_t>(conventionalCount)));
    stwork->writeInteger(8, (stwork->integerAt(7) + static_cast<std::int64_t>(conventionalCount)));
    stwork->writeInteger(9, (stwork->integerAt(8) + static_cast<std::int64_t>(conventionalCount)));
    stwork->writeInteger(10, (stwork->integerAt(9) + static_cast<std::int64_t>(conventionalCount)));
    stwork->writeInteger(11, (stwork->integerAt(10) + static_cast<std::int64_t>(conventionalCount)));
    stwork->writeInteger(12, (stwork->integerAt(11) + static_cast<std::int64_t>(conventionalCount)));
    stwork->writeInteger(13, 1LL);
    stwork->writeInteger(14, 1LL);
    stwork->writeInteger(15, (stwork->integerAt(14) + static_cast<std::int64_t>(conventionalCount)));
    stwork->writeInteger(16, (stwork->integerAt(15) + static_cast<std::int64_t>(conventionalCount)));
    stwork->writeInteger(17, (stwork->integerAt(16) + static_cast<std::int64_t>(conventionalCount)));
    stwork->writeInteger(18, ((stwork->integerAt(17) + static_cast<std::int64_t>(conventionalCount)) +
                              static_cast<std::int64_t>(conventionalCount)));
    stwork->writeInteger(19, (stwork->integerAt(18) + static_cast<std::int64_t>(conventionalCount)));
    stwork->writeInteger(20, (stwork->integerAt(19) + static_cast<std::int64_t>(conventionalCount)));
    stwork->writeInteger(21, (stwork->integerAt(20) + static_cast<std::int64_t>(nonconventionalCount)));
    const auto quadraticBlockSize = ((conventionalCount + 8) * (conventionalCount + 8));
    stwork->writeInteger(22, (stwork->integerAt(21) + static_cast<std::int64_t>(quadraticBlockSize)));
    const auto expandedQuadraticBlockSize = (((conventionalCount * 2) + 10) * ((conventionalCount * 2) + 10));
    stwork->writeInteger(23, (stwork->integerAt(22) + static_cast<std::int64_t>(expandedQuadraticBlockSize)));
    const auto linearBlockSize = (((conventionalCount * 20) + 45) + 100);
    stwork->writeInteger(24, (stwork->integerAt(23) + static_cast<std::int64_t>(linearBlockSize)));
    const auto extraIndexWork = ((2 * toInt32(stwork->integerAt(0))) + (2 * conventionalWithExtraSlots));
    stwork->writeInteger(55, (stwork->integerAt(24) + static_cast<std::int64_t>(extraIndexWork)));
    stwork->writeInteger(59,
                         (stwork->integerAt(55) + static_cast<std::int64_t>((5 * conventionalWithExtraSlots))));
    stwork->writeInteger(61, (stwork->integerAt(59) + static_cast<std::int64_t>(conventionalCount)));
    auto chemistryIndex = (((stwork->integerAt(61) + static_cast<std::int64_t>(realWorkSize)) +
                            static_cast<std::int64_t>(((conventionalCount + 4) * 4))) +
                           static_cast<std::int64_t>(conventionalCount));
    if (chemistryCount > 0) {
        stwork->writeInteger(32, chemistryIndex);
        const auto componentAndChemistryCount = (conventionalCount + chemistryCount);
        const auto reactionWork =
            (std::max((((14 * componentAndChemistryCount) +
                        ((3 * componentAndChemistryCount) * componentAndChemistryCount)) +
                       chemistryCount),
                      (((10 * conventionalCount) + ((2 * conventionalCount) * conventionalCount)) +
                       ((5 * chemistryCount) * chemistryCount))) +
             chemistryCount);
        const auto additionalChemistryWork = static_cast<std::int64_t>(
            (((((chemistryCount + (2 * saltCount)) + conventionalCount) +
               (((stoichiometryCount + saltCount) + chemistryCount) * conventionalCount)) +
              (((stoichiometryCount + saltCount) + chemistryCount) * chemistryWidth)) +
             reactionWork));
        chemistryIndex = (chemistryIndex + additionalChemistryWork);
    }
    stwork->writeInteger(25, (((chemistryIndex - 1LL) * 1LL) + 1LL));
    stwork->writeInteger(26, (stwork->integerAt(25) + static_cast<std::int64_t>(conventionalCount)));
    stwork->writeInteger(27, (stwork->integerAt(26) + static_cast<std::int64_t>(conventionalCount)));
    stwork->writeInteger(28, (stwork->integerAt(27) + static_cast<std::int64_t>(nonconventionalCount)));
    stwork->writeInteger(29, (stwork->integerAt(28) + static_cast<std::int64_t>((1 * 2))));
    const auto secondIndexWork = ((2 * toInt32(stwork->integerAt(1))) + 1);
    stwork->writeInteger(54, (stwork->integerAt(29) + static_cast<std::int64_t>(secondIndexWork)));
    stwork->writeInteger(58, (stwork->integerAt(54) + 2LL));
    stwork->writeInteger(60, (stwork->integerAt(58) + static_cast<std::int64_t>(conventionalCount)));
    stwork->writeInteger(73, (stwork->integerAt(60) + static_cast<std::int64_t>(indexWorkSize)));
    if (chemistryCount > 0) {
        stwork->writeInteger(30, (stwork->integerAt(73) + static_cast<std::int64_t>(conventionalCount)));
        stwork->writeInteger(31, (stwork->integerAt(30) + static_cast<std::int64_t>(chemistryCount)));
        stwork->writeInteger(33, (stwork->integerAt(31) + static_cast<std::int64_t>(chemistryCount)));
        stwork->writeInteger(34, (stwork->integerAt(32) + static_cast<std::int64_t>(chemistryCount)));
        stwork->writeInteger(35, (stwork->integerAt(12) + 26LL));
        stwork->writeInteger(36, (stwork->integerAt(35) + static_cast<std::int64_t>(chemistryCount)));
        stwork->writeInteger(37, (stwork->integerAt(36) + static_cast<std::int64_t>(chemistryCount)));
        stwork->writeInteger(38, (stwork->integerAt(37) + static_cast<std::int64_t>(conventionalCount)));
        stwork->writeInteger(39, (stwork->integerAt(38) + static_cast<std::int64_t>(saltCount)));
        stwork->writeInteger(40, (stwork->integerAt(39) + static_cast<std::int64_t>(conventionalCount)));
        stwork->writeInteger(41, (stwork->integerAt(40) + static_cast<std::int64_t>(conventionalCount)));
        stwork->writeInteger(42, (stwork->integerAt(34) + static_cast<std::int64_t>(saltCount)));
        stwork->writeInteger(43, (stwork->integerAt(42) + static_cast<std::int64_t>(conventionalCount)));
        stwork->writeInteger(44, (stwork->integerAt(43) + static_cast<std::int64_t>(saltCount)));
        stwork->writeInteger(
            45, (stwork->integerAt(44) + static_cast<std::int64_t>((conventionalCount * stoichiometryCount))));
        stwork->writeInteger(46,
                             (stwork->integerAt(45) + static_cast<std::int64_t>((conventionalCount * saltCount))));
        stwork->writeInteger(
            47, (stwork->integerAt(46) + static_cast<std::int64_t>((conventionalCount * chemistryCount))));
        stwork->writeInteger(
            48, (stwork->integerAt(47) + static_cast<std::int64_t>((stoichiometryCount * chemistryWidth))));
        stwork->writeInteger(49,
                             (stwork->integerAt(48) + static_cast<std::int64_t>((saltCount * chemistryWidth))));
        stwork->writeInteger(
            50, (stwork->integerAt(49) + static_cast<std::int64_t>((chemistryCount * chemistryWidth))));
        stwork->writeInteger(51, (stwork->integerAt(33) + static_cast<std::int64_t>(saltCount)));
        stwork->writeInteger(52, (stwork->integerAt(51) + static_cast<std::int64_t>(saltCount)));
        stwork->writeInteger(53, (stwork->integerAt(52) + static_cast<std::int64_t>((saltCount * 2))));
        auto aqueousWorkSize =
            std::max((((conventionalCount + chemistryCount) + (4 * chemistryCount)) + conventionalCount),
                     (8 * conventionalCount));
        aqueousWorkSize =
            (((((aqueousWorkSize + chemistryCount) + conventionalCount) + chemistryCount) + chemistryCount) +
             chemistryCount);
        constexpr std::int32_t aqueousIndexSize = 26 + 16;
        const auto totalWorkSize =
            (((static_cast<double>(stwork->integerAt(53)) + static_cast<double>(aqueousWorkSize)) +
              static_cast<double>(aqueousIndexSize)) -
             1.0);
        stwork->writeInteger(5, static_cast<std::int64_t>(toInt32(totalWorkSize * 1.25)));
    } else {
        const auto baseWorkSize =
            (((66LL + stwork->integerAt(73)) + static_cast<std::int64_t>(conventionalCount)) - 1LL);
        stwork->writeInteger(5, baseWorkSize);
        for (auto index = 30; index < 54; ++index) {
            stwork->writeInteger(index, 0LL);
        }
    }
    stwork->writeInteger(56, (stwork->integerAt(17) + static_cast<std::int64_t>(conventionalCount)));
    stwork->writeInteger(57, 0LL);
    stwork->writeInteger(62, (stwork->integerAt(61) + static_cast<std::int64_t>(realWorkSize)));
    stwork->writeInteger(63, (stwork->integerAt(62) + static_cast<std::int64_t>((conventionalCount * 4))));
    stwork->writeInteger(64, (stwork->integerAt(63) + 4LL));
    stwork->writeInteger(65, (stwork->integerAt(64) + 4LL));
    stwork->writeInteger(66, (stwork->integerAt(65) + 4LL));
    stwork->writeInteger(67, 17LL);
    stwork->writeInteger(68, (stwork->integerAt(67) + 6LL));
    stwork->writeInteger(69, (stwork->integerAt(68) + static_cast<std::int64_t>(conventionalCount)));
    stwork->writeInteger(70, (stwork->integerAt(69) + static_cast<std::int64_t>(conventionalCount)));
    const auto conventionalIndexStart = (12 + (conventionalCount * 2));
    stwork->writeInteger(71, static_cast<std::int64_t>(conventionalIndexStart));
    const auto conventionalIndexEnd = (conventionalIndexStart + (conventionalCount * 3));
    stwork->writeInteger(72, static_cast<std::int64_t>(conventionalIndexEnd));
    stwork->writeInteger(74, (stwork->integerAt(66) + 4LL));
    return stwork->rawId();
}

std::array<std::int32_t, 3> Document::replaceStrmclss()
{
    const auto componentWords = (componentListCount() + 9);
    auto* streamClass = &file().create(22, 0);
    auto* streamClassData = &file().create(34, componentWords);
    auto* work = &file().create(11, 0);
    auto* streamFlows = &file().create(0, componentWords);
    streamClass->writeInteger(0, 0LL);
    streamClass->writeInteger(1, 0LL);
    streamClass->writeInteger(2, hollerithWord("CONVEN", 0));
    streamClass->writeInteger(3, hollerithWord("CONVEN", 1));
    streamClass->writeInteger(4, streamClassData->rawId());
    streamClass->writeInteger(5, 0LL);
    streamClass->writeInteger(6, static_cast<std::int64_t>(componentWords));
    streamClass->writeInteger(7, 0LL);
    streamClass->writeInteger(8, 0LL);
    streamClass->writeInteger(9, 0LL);
    streamClass->writeInteger(10, 11LL);
    streamClass->writeInteger(11, 0LL);
    streamClass->writeInteger(12, 1LL);
    streamClass->writeInteger(13, hollerithWord("MIXED", 0));
    streamClass->writeInteger(14, hollerithWord("MIXED", 1));
    streamClass->writeInteger(15, hollerithWord("MIXED", 0));
    streamClass->writeInteger(16, hollerithWord("MIXED", 1));
    streamClass->writeInteger(17, work->rawId());
    streamClass->writeInteger(18, 1LL);
    streamClass->writeInteger(19, 1LL);
    streamClass->writeInteger(20, static_cast<std::int64_t>(componentWords));
    streamClass->writeInteger(21, 0LL);
    for (auto integerIndex = 0; integerIndex < 34; ++integerIndex) {
        streamClassData->writeInteger(integerIndex, 0LL);
    }
    streamClassData->writeInteger(8, streamClass->rawId());
    for (auto flowIndex = 0; flowIndex < componentWords; ++flowIndex) {
        streamClassData->writeReal(flowIndex, 0.0);
    }
    work->writeInteger(0, 0LL);
    work->writeInteger(1, 0LL);
    work->writeInteger(2, hollerithWord("MIXED", 0));
    work->writeInteger(3, hollerithWord("MIXED", 1));
    work->writeInteger(4, streamFlows->rawId());
    work->writeInteger(5, 1LL);
    work->writeInteger(6, 1LL);
    work->writeInteger(7, static_cast<std::int64_t>(componentWords));
    work->writeInteger(8, 0LL);
    work->writeInteger(9, 0LL);
    work->writeInteger(10, static_cast<std::int64_t>(componentWords));
    for (auto workIndex = 0; workIndex < componentWords; ++workIndex) {
        streamFlows->writeReal(workIndex, 0.0);
    }
    return {streamClass->rawId(), streamClass->rawId(), streamClass->rawId()};
}

} // namespace aspen::ngp
