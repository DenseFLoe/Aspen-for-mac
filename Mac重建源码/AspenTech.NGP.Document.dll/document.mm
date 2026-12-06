#include "document.hpp"

#import <Foundation/Foundation.h>

#include <bit>
#include <limits>
#include <stdexcept>

namespace aspen::ngp {
namespace {

template<class T>
T& require(T* pointer, const char* message)
{
    if (!pointer) {
        throw std::logic_error(message);
    }
    return *pointer;
}

NSArray* arrayProperty(NSDictionary* json, NSString* key)
{
    id value = json[key];
    if (value == nil || value == [NSNull null]) {
        return nil;
    }
    if (![value isKindOfClass:[NSArray class]]) {
        throw std::invalid_argument("property-package field must be an array");
    }
    return value;
}

Text readString(id item)
{
    if (item == nil || item == [NSNull null]) {
        return std::nullopt;
    }
    if (![item isKindOfClass:[NSString class]]) {
        throw std::invalid_argument("property-package field must be a string");
    }
    NSString* string = item;
    NSData* encoded = [string dataUsingEncoding:NSUTF8StringEncoding];
    if (!encoded) {
        throw std::invalid_argument("text cannot be represented in UTF-8");
    }
    return encoded.length ? std::string(static_cast<const char*>(encoded.bytes), encoded.length) : std::string{};
}

std::vector<Text> readStrings(NSArray* array)
{
    std::vector<Text> result;
    result.reserve(array.count);
    for (id item in array) {
        result.push_back(readString(item));
    }
    return result;
}

std::vector<std::optional<Databank>> readSources(NSArray* array)
{
    std::vector<std::optional<Databank>> result;
    result.reserve(array.count);
    for (id item in array) {
        if (item == [NSNull null]) {
            result.push_back(std::nullopt);
            continue;
        }
        if (![item isKindOfClass:[NSDictionary class]]) {
            throw std::invalid_argument("property-package data source must be an object");
        }
        NSDictionary* source = item;
        result.push_back(Databank{readString(source[@"databaseName"]), readString(source[@"databankName"])});
    }
    return result;
}

// The Unicode whitespace set used by .NET String.Trim and IsNullOrWhiteSpace.
NSCharacterSet* dotnetWhitespace()
{
    return [NSCharacterSet characterSetWithCharactersInString:
        @"\u0009\u000a\u000b\u000c\u000d\u0020\u0085\u00a0\u1680\u2000\u2001\u2002"
         "\u2003\u2004\u2005\u2006\u2007\u2008\u2009\u200a\u2028\u2029\u202f\u205f\u3000"];
}

std::string trim(const Text& input, bool uppercase = false)
{
    if (!input) {
        throw std::invalid_argument("null string");
    }
    @autoreleasepool {
        NSString* string = [[NSString alloc] initWithBytes:input->data()
            length:input->size() encoding:NSUTF8StringEncoding];
        if (!string) {
            throw std::invalid_argument("invalid UTF-8");
        }
        string = [string stringByTrimmingCharactersInSet:dotnetWhitespace()];
        if (uppercase) {
            string = [string uppercaseStringWithLocale:[NSLocale currentLocale]];
        }
        return *readString(string);
    }
}

// Foundation accepts trailing commas and alternate Unicode encodings.
// The source uses System.Text.Json defaults on a managed string.
void checkJsonSyntax(std::string_view json)
{
    constexpr std::string_view whitespace = " \t\r\n";
    auto first = json.find_first_not_of(whitespace);
    if (first == std::string_view::npos || json[first] != '{') {
        throw std::invalid_argument("property package must be a JSON object");
    }
    bool quoted = false;
    bool escaped = false;
    int nesting = 0;
    char previous = 0;
    for (char character : json) {
        if (quoted) {
            if (escaped) {
                escaped = false;
            } else if (character == '\\') {
                escaped = true;
            } else if (character == '"') {
                quoted = false;
                previous = character;
            }
            continue;
        }
        if (whitespace.find(character) != std::string_view::npos) {
            continue;
        }
        if (character == '"') {
            quoted = true;
        } else if (character == '{' || character == '[') {
            if (++nesting > 64) {
                throw std::invalid_argument("property-package JSON exceeds depth 64");
            }
        } else if (character == '}' || character == ']') {
            --nesting;
            if (previous == ',') {
                throw std::invalid_argument("property-package JSON contains a trailing comma");
            }
        } else if (character == '/') {
            throw std::invalid_argument("property-package JSON contains a comment");
        }
        previous = character;
    }
}

std::vector<std::string> split(std::string_view text, char separator, bool removeEmpty = false)
{
    std::vector<std::string> parts;
    for (;;) {
        auto next = text.find(separator);
        auto part = text.substr(0, next);
        if (!removeEmpty || !part.empty()) {
            parts.emplace_back(part);
        }
        if (next == std::string_view::npos) {
            return parts;
        }
        text.remove_prefix(next + 1);
    }
}

OptionNames normalize(const OptionNames& input)
{
    return {trim(input.property, true), trim(input.henry, true), trim(input.chemistry, true),
            input.trueComponents, trim(input.freeWater, true), input.solubleWater};
}

template<std::size_t count>
std::array<std::int32_t, count> firstValues(const std::vector<std::int32_t>& values)
{
    std::array<std::int32_t, count> result{};
    for (std::size_t i = 0; i < count; ++i) {
        result[i] = values.at(i);
    }
    return result;
}

std::string hollerithString(std::int64_t word)
{
    auto low = static_cast<std::uint32_t>(word);
    if (low < 0x20202020 || low > 0x7f7f7f7f) {
        return {};
    }
    std::string result;
    for (int shift = 0; shift < 32; shift += 8) {
        result.push_back(static_cast<char>((low >> shift) & 0xff));
    }
    return result;
}

}

BeadId::BeadId(std::int32_t beadNumber, std::int32_t fileNumber)
{
    if (fileNumber < 1) {
        throw std::invalid_argument("file number must be at least one");
    }
    // CIL uses unchecked int32 arithmetic for the packed representation.
    auto bits = static_cast<std::uint32_t>(fileNumber) * radix
        + static_cast<std::uint32_t>(beadNumber % radix);
    raw_ = std::bit_cast<std::int32_t>(bits);
}

std::shared_ptr<Document> DocumentFactory::create(std::int32_t fileNumber, const Object& configuration)
{
    if (!opening_.insert(fileNumber).second) {
        throw std::logic_error("recursive creation of the same document");
    }
    try {
        auto created = std::shared_ptr<Document>(new Document(*this));
        created->initialize(fileNumber, configuration, created);
        opening_.erase(fileNumber);
        return created;
    } catch (...) {
        opening_.erase(fileNumber);
        throw;
    }
}

std::shared_ptr<Document> DocumentFactory::getDocument(std::int32_t fileNumber, const Object& configuration)
{
    auto existing = documents_.find(fileNumber);
    if (existing != documents_.end()) {
        return existing->second;
    }
    auto created = create(fileNumber, configuration);
    documents_.emplace(fileNumber, created);
    return created;
}

std::shared_ptr<Document> DocumentFactory::createOrOverwriteDocument(std::int32_t fileNumber)
{
    auto created = create(fileNumber, {});
    documents_.insert_or_assign(fileNumber, created);
    return created;
}

void DocumentFactory::reset()
{
    documents_.clear();
}

std::vector<std::string> DocumentFactory::databankDatabaseList()
{
    std::vector<std::string> result;
    for (const auto& bank : host_.databanks()) {
        result.push_back(bank.databaseAlias.value_or("") + "." + bank.name.value_or(""));
    }
    return result;
}

bool DocumentFactory::findCompound(std::span<const Text> sources, const Text& search,
    const Text& property, CompoundResult& result)
{
    result = {};
    std::vector<std::string> normalized;
    for (const auto& source : sources) {
        if (!source) {
            throw std::invalid_argument("null APED search source");
        }
        const auto parts = split(*source, '.');
        normalized.push_back(parts.at(0) + " " + parts.at(1));
    }
    auto matches = host_.findApedComponents(normalized, search, property);
    if (matches.empty()) {
        return false;
    }
    result = host_.processApedMatches(matches, property);
    return true;
}

std::map<std::string, Object> DocumentFactory::pureCompoundAttributes(
    const Objects& components, const Objects& sources, const Objects& parameters)
{
    return host_.queryPureCompoundAttributes(sources, components, parameters);
}

void Document::initialize(std::int32_t number, const Object& configuration, const std::weak_ptr<Document>& self)
{
    file_ = host_.createBeadFile(number);
    initializePlex();
    components_ = host_.createComponentManager(*this, configuration);
    paragraphs_ = host_.createParagraphManager(*this);
    options_ = host_.createOptionSetManager(*this);
    parameters_ = host_.createParameterManager(*this);

    auto changed = [self] {
        if (auto document = self.lock()) {
            document->checkStatus();
        }
    };
    componentManager().observeChanges(changed);
    require(paragraphs_.get(), "missing paragraph manager").observeChanges(changed);
    optionManager().observeChanges(changed);
    parameterManager().observeChanges(changed);
    host_.registerCallbacks(factory_, bridgeCallbacks());
}

BeadFile& Document::file() const
{
    return require(file_.get(), "missing bead file");
}

Bead& Document::constantsBead() const
{
    return require(constants_, "missing constants bead");
}

Bead& Document::processBead() const
{
    return require(process_, "missing process bead");
}

Bead& Document::auxProcessBead() const
{
    return require(auxiliary_, "missing auxiliary process bead");
}

ComponentManager& Document::componentManager() const
{
    return require(components_.get(), "missing component manager");
}

OptionSetManager& Document::optionManager() const
{
    return require(options_.get(), "missing option-set manager");
}

ParameterManager& Document::parameterManager() const
{
    return require(parameters_.get(), "missing parameter manager");
}

std::int32_t Document::componentListCount() const
{
    auto count = componentManager().userSuppliedNames().size();
    if (count > static_cast<std::size_t>(std::numeric_limits<std::int32_t>::max())) {
        throw std::overflow_error("component count exceeds int32");
    }
    return static_cast<std::int32_t>(count);
}

void Document::checkStatus()
{
    if (status_ == BeadStatus::ready) {
        status_ = BeadStatus::modified;
    }
}

void Document::initializePlex()
{
    generateConstantsBead();
    constexpr std::int32_t processSize = 200;
    process_ = &file().create(processSize, 0);
    auxiliary_ = &file().create(processSize, 0);
    for (std::int32_t i = 0; i < processSize; ++i) {
        process_->writeInteger(i, 0);
        auxiliary_->writeInteger(i, 0);
    }
    process_->writeInteger(199, auxiliary_->rawId());
    process_->writeInteger(3, generateSequenceMonitorBead());
    process_->writeInteger(158, generateDrsmax());
    process_->writeInteger(159, generateSysincl());
    auxiliary_->writeInteger(27, generateFlashDefaultOptionsBead());
    auxiliary_->writeInteger(47, generateDynamicLoadingBead());
    auxiliary_->writeInteger(63, generateTabpoly());
    auxiliary_->writeInteger(67, generateVirtualFunctionTableBead());
    auxiliary_->writeInteger(45, generatePetroleumCurvePropertiesBead());
    process_->writeInteger(10, host_.generateGlobalSpecs(file()));
    status_ = BeadStatus::uninitialized;
}

void Document::reinitializePlex()
{
    file().clear();
    constants_ = process_ = auxiliary_ = nullptr;
    initializePlex();
}

void Document::reinitializeNewRun()
{
    status_ = BeadStatus::initializing;
}

void Document::tryGenerateBeads()
{
    if (status_ != BeadStatus::ready) {
        generateBeads();
    }
}

void Document::generateBeads()
{
    if (status_ == BeadStatus::ready) {
        return;
    }
    if (status_ == BeadStatus::modified) {
        host_.resetPhysicalProperties();
        reinitializePlex();
    }
    componentManager().tryGenerateBeads();
    require(paragraphs_.get(), "missing paragraph manager").tryGenerateBeads();
    optionManager().tryGenerateBeads();
    parameterManager().tryGenerateBeads();
    processBead().writeInteger(57, replaceStwork());
    const auto classes = replaceStrmclss();
    processBead().writeInteger(82, classes[0]);
    processBead().writeInteger(83, classes[1]);
    processBead().writeInteger(173, classes[2]);
    for (std::int32_t i : {13, 14, 15}) {
        processBead().writeInteger(i, 1);
    }
    processBead().writeInteger(40, generateHierarchyTopContainerBead());
    processBead().writeInteger(78, generateSubstreamClassBead());
    auxProcessBead().writeInteger(66, generateSimulationOptionBead());
    auxProcessBead().writeInteger(97, generateCarbonEquivalentBead());
    auxProcessBead().writeInteger(119, generateSolidSubstreamInfoBead());
    status_ = BeadStatus::ready;
}

void Document::dispose()
{
    status_ = BeadStatus::uninitialized;
    if (disposed_) {
        return;
    }
    disposed_ = true;
    if (file_) {
        file_->close();
        constants_ = process_ = auxiliary_ = nullptr;
        file_.reset();
    }
    components_.reset();
    paragraphs_.reset();
    options_.reset();
    parameters_.reset();
    host_.resetPlexFactory();
    host_.resetPhysicalProperties();
    factory_.reset();
}

std::uint32_t Document::setDataSources(const Text& sources)
{
    fortranClient_ = true;
    auto entries = split(trim(sources), ';', true);
    if (entries.empty()) {
        return 2;
    }
    Objects dataSources;
    for (const auto& entry : entries) {
        auto names = split(trim(entry), ' ');
        if (names.size() == 2) {
            try {
                dataSources.push_back(host_.createDataSource(names[0], names[1]));
            } catch (...) {
                continue;
            }
        }
    }
    try {
        parameterManager().appendDataSources(dataSources);
    } catch (...) {
        return 3;
    }
    return 0;
}

std::int32_t Document::setComponents(const Text& input)
{
    fortranClient_ = true;
    checkStatus();
    auto entries = split(trim(input), ';', true);
    if (entries.empty()) {
        return 2;
    }
    Objects components;
    for (const auto& entry : entries) {
        auto names = split(trim(entry), ' ');
        const auto& user = names[0];
        const auto& alias = names.size() == 2 ? names[1] : user;
        components.push_back(host_.createComponent(alias, user));
    }
    componentManager().appendComponents(components);
    return 0;
}

std::int32_t Document::setHenryComponents(const Text& input)
{
    fortranClient_ = true;
    checkStatus();
    auto entries = split(trim(input), ';', true);
    if (entries.empty()) {
        return 2;
    }
    auto method = trim(entries[0], true);
    std::vector<std::string> matched;
    for (std::size_t i = 1; i < entries.size(); ++i) {
        Text candidate = trim(entries[i], true);
        for (const auto& userName : componentManager().userSuppliedNames()) {
            if (candidate == userName) {
                matched.push_back(*userName);
                break;
            }
        }
    }
    if (matched.empty()) {
        return 3;
    }
    componentManager().createHenryList(method, matched);
    return 0;
}

std::int32_t Document::setOptionSets(const Text& input)
{
    fortranClient_ = true;
    checkStatus();
    auto namesText = input ? trim(input) : std::string{};
    if (namesText.empty()) {
        return 2;
    }
    auto names = split(namesText, ';', true);
    if (names.empty()) {
        return 3;
    }
    for (const auto& name : names) {
        try {
            optionManager().addByName(name);
        } catch (const std::exception&) {
            return 4;
        }
    }
    selectOptions(names.front(), names.back());
    return 0;
}

void Document::selectOptions(const Text& first, const Text& last)
{
    optionManager().selectAs(first, OptionChoice::global);
    if (optionManager().isFreeWaterMethod(last)) {
        optionManager().selectAs(last, OptionChoice::freeWater);
    }
}

std::int32_t Document::setChemistry(const Text&)
{
    // The original method returns this status unconditionally.
    return -1;
}

std::int32_t Document::setProperties(const Text& input)
{
    fortranClient_ = true;
    checkStatus();
    auto namesText = input ? trim(input) : std::string{};
    if (namesText.empty()) {
        return 2;
    }
    auto names = split(namesText, ';', true);
    if (names.empty()) {
        return 3;
    }
    try {
        optionManager().properties(names);
    } catch (...) {
        return 9000;
    }
    return 0;
}

void Document::setOptionNames(OptionTarget target, const OptionNames& names)
{
    fortranClient_ = true;
    checkStatus();
    optionManager().set(target, normalize(names));
}

std::array<std::int32_t, 6> Document::getOptionSets(OptionTarget target)
{
    fortranClient_ = true;
    return firstValues<6>(optionManager().get(target));
}

std::vector<std::int32_t> Document::makeOptionSets(const OptionNames& names)
{
    fortranClient_ = true;
    return optionManager().make(normalize(names));
}

std::array<std::int32_t, 3> Document::numbersWithComponentType()
{
    fortranClient_ = true;
    return firstValues<3>(parameterManager().numbersWithComponentType());
}

void Document::printHollerith(std::int64_t first, std::int64_t second, std::int64_t)
{
    // The original decodes both words and discards both results.
    static_cast<void>(hollerithString(first));
    static_cast<void>(hollerithString(second));
}

void Document::setPropertyPackage(const Text& json)
{
    if (!json) {
        throw std::invalid_argument("null property package");
    }
    @autoreleasepool {
        checkJsonSyntax(*json);
        if (![[NSString alloc] initWithBytes:json->data() length:json->size() encoding:NSUTF8StringEncoding]) {
            throw std::invalid_argument("invalid property-package UTF-8");
        }
        NSData* data = [NSData dataWithBytes:json->data() length:json->size()];
        id value = [NSJSONSerialization JSONObjectWithData:data options:0 error:nil];
        if (![value isKindOfClass:[NSDictionary class]]) {
            throw std::invalid_argument("property package must be a JSON object");
        }
        NSDictionary* package = value;
        NSArray* dataSourcesArray = arrayProperty(package, @"datasources");
        NSArray* componentsArray = arrayProperty(package, @"compaliases");
        NSArray* optionsArray = arrayProperty(package, @"propertymethods");
        auto dataSources = readSources(dataSourcesArray);
        auto aliases = readStrings(componentsArray);
        auto options = readStrings(optionsArray);

        if (!dataSourcesArray) {
            throw std::invalid_argument("missing datasources");
        }
        Objects resolvedSources;
        for (const auto& source : dataSources) {
            const auto& bank = source.value();
            resolvedSources.push_back(host_.createDataSource(bank.databaseAlias, bank.name));
        }
        parameterManager().appendDataSources(resolvedSources);
        if (!componentsArray) {
            throw std::invalid_argument("missing compaliases");
        }
        postComponents(aliases);
        if (!optionsArray) {
            throw std::invalid_argument("missing propertymethods");
        }
        postOptionSets(options);
    }
}

void Document::postDataSources(const std::vector<Databank>& sources)
{
    Objects dataSources;
    for (const auto& source : sources) {
        dataSources.push_back(host_.createDataSource(source.databaseAlias, source.name));
    }
    parameterManager().appendDataSources(dataSources);
}

void Document::postComponents(const std::vector<Text>& aliases)
{
    if (aliases.empty()) {
        return;
    }
    Objects components;
    for (const auto& alias : aliases) {
        components.push_back(host_.createComponent(alias));
    }
    componentManager().appendComponents(components);
}

void Document::postOptionSets(const std::vector<Text>& names)
{
    if (names.empty()) {
        return;
    }
    Objects options;
    for (const auto& name : names) {
        options.push_back(host_.createOptionSet(name));
    }
    optionManager().appendOptionSets(options);
    // PostOpsets calls SelectAs(global) twice before examining the last name.
    optionManager().selectAs(names.front(), OptionChoice::global);
    selectOptions(names.front(), names.back());
}

}
