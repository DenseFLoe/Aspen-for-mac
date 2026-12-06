#pragma once

#include <array>
#include <cstdint>
#include <functional>
#include <map>
#include <memory>
#include <optional>
#include <set>
#include <span>
#include <string>
#include <string_view>
#include <utility>
#include <vector>

namespace aspen::ngp {

using Text = std::optional<std::string>;
using Object = std::shared_ptr<void>;
using Objects = std::vector<Object>;

inline constexpr std::string_view fileVersion = "41.0.0.39";
inline constexpr std::string_view releaseVersion = "V15";

enum class BeadStatus : std::int32_t { uninitialized, ready, modified, initializing };
enum class BeadType : std::int32_t { integer = 1, real, mixed };
enum class OptionChoice : std::int32_t { global = 1, freeWater };
enum class OptionTarget { global, current };

class BeadId {
public:
    BeadId(std::int32_t beadNumber, std::int32_t fileNumber);
    std::int32_t rawNumber() const { return raw_; }
    std::int32_t beadNumber() const { return raw_ % radix; }
    std::int32_t fileNumber() const { return raw_ / radix; }
private:
    static constexpr std::int32_t radix = 100'000'000;
    std::int32_t raw_;
};

class Bead {
public:
    virtual ~Bead() = default;
    virtual std::int32_t rawId() const = 0;
    virtual std::int64_t integerAt(std::int32_t index) const = 0;
    virtual void writeInteger(std::int32_t index, std::int64_t value) = 0;
    virtual void writeReal(std::int32_t index, double value) = 0;
    virtual std::int32_t integerLength() const = 0;
    virtual std::int32_t realLength() const = 0;
    virtual std::int64_t* integerLocation() = 0;
    virtual double* realLocation() = 0;
    virtual BeadType type() const = 0;
    virtual bool resize(std::int32_t integers, std::int32_t reals, bool preserve) = 0;
};

class BeadFile {
public:
    virtual ~BeadFile() = default;
    virtual std::int32_t fileNumber() const = 0;
    virtual Bead& create(std::int32_t integers, std::int32_t reals) = 0;
    virtual Bead* find(std::int32_t beadNumber) = 0;
    virtual void erase(BeadId id) = 0;
    virtual bool contains(BeadId id) const = 0;
    virtual void clear() = 0;
    virtual void close() = 0;
};

class Manager {
public:
    virtual ~Manager() = default;
    virtual void observeChanges(std::function<void()> changed) = 0;
    virtual void tryGenerateBeads() = 0;
};

class ComponentManager : public Manager {
public:
    virtual std::vector<Text> userSuppliedNames() const = 0;
    virtual std::int32_t count() const = 0;
    virtual std::int32_t conventionalCount() const = 0;
    virtual std::int32_t nonconventionalCount() const = 0;
    virtual void appendComponents(const Objects&) = 0;
    virtual void createHenryList(std::string_view method, const std::vector<std::string>& names) = 0;
};

class ParagraphManager : public Manager {
public:
    virtual std::int32_t maxSentenceCount(std::string_view paragraph, std::string_view sentence) const = 0;
};

struct OptionNames {
    Text property;
    Text henry;
    Text chemistry;
    std::int32_t trueComponents;
    Text freeWater;
    std::int32_t solubleWater;
};

class OptionSetManager : public Manager {
public:
    virtual void addByName(std::string_view name) = 0;
    virtual void appendOptionSets(const Objects&) = 0;
    virtual void selectAs(const Text& name, OptionChoice choice) = 0;
    virtual bool isFreeWaterMethod(const Text& name) const = 0;
    virtual void properties(const std::vector<std::string>& names) = 0;
    virtual void set(OptionTarget target, const OptionNames& names) = 0;
    virtual std::vector<std::int32_t> get(OptionTarget target) = 0;
    virtual std::vector<std::int32_t> make(const OptionNames& names) = 0;
};

class ParameterManager : public Manager {
public:
    virtual void appendDataSources(const Objects&) = 0;
    virtual std::vector<std::int32_t> numbersWithComponentType() = 0;
};

struct GlobalDefaults {
    Text mm;
    std::int32_t missingInteger;
    double missingReal;
};

struct Databank {
    Text databaseAlias;
    Text name;
};

struct CompoundResult {
    double value{};
    Text database = "";
    Text databank = "";
    Text index = "";
    Text name = "";
    Text alias = "";
    Text cas = "";
};

class Document;
class DocumentFactory;
struct BridgeCallbacks;

// Host owns the real storage, manager implementations, database access, and bridge.
class Host {
public:
    virtual ~Host() = default;
    virtual std::unique_ptr<BeadFile> createBeadFile(std::int32_t fileNumber) = 0;
    virtual GlobalDefaults globalDefaults() = 0;
    virtual std::int32_t generateGlobalSpecs(BeadFile&) = 0;
    virtual std::unique_ptr<ComponentManager> createComponentManager(Document&, const Object& configuration) = 0;
    virtual std::unique_ptr<ParagraphManager> createParagraphManager(Document&) = 0;
    virtual std::unique_ptr<OptionSetManager> createOptionSetManager(Document&) = 0;
    virtual std::unique_ptr<ParameterManager> createParameterManager(Document&) = 0;
    virtual void registerCallbacks(DocumentFactory&, const BridgeCallbacks&) = 0;
    virtual void resetPlexFactory() = 0;
    virtual void resetPhysicalProperties() = 0;
    virtual Object createDataSource(const Text& database, const Text& databank) = 0;
    virtual Object createComponent(const Text& alias) = 0;
    virtual Object createComponent(const Text& alias, const Text& userName) = 0;
    virtual Object createOptionSet(const Text& name) = 0;
    virtual std::vector<Databank> databanks() = 0;
    virtual Objects findApedComponents(const std::vector<std::string>& sources, const Text& search, const Text& property) = 0;
    virtual CompoundResult processApedMatches(const Objects& matches, const Text& property) = 0;
    virtual std::map<std::string, Object> queryPureCompoundAttributes(
        const Objects& sources, const Objects& components, const Objects& parameters) = 0;
};

class DocumentFactory {
public:
    explicit DocumentFactory(Host& host) : host_(host) {}
    DocumentFactory(const DocumentFactory&) = delete;
    DocumentFactory& operator=(const DocumentFactory&) = delete;

    std::shared_ptr<Document> getDocument(std::int32_t fileNumber, const Object& configuration = {});
    std::shared_ptr<Document> createOrOverwriteDocument(std::int32_t fileNumber);
    void reset();
    std::vector<std::string> databankDatabaseList();
    bool findCompound(std::span<const Text> sources, const Text& search,
                      const Text& property, CompoundResult& result);
    std::map<std::string, Object> pureCompoundAttributes(
        const Objects& components, const Objects& sources, const Objects& parameters);

private:
    friend class Document;
    std::shared_ptr<Document> create(std::int32_t fileNumber, const Object& configuration);
    Host& host_;
    std::map<std::int32_t, std::shared_ptr<Document>> documents_;
    std::set<std::int32_t> opening_;
};

class Document {
public:
    Document(const Document&) = delete;
    Document& operator=(const Document&) = delete;

    BeadStatus status() const { return status_; }
    bool fortranClient() const { return fortranClient_; }
    BeadFile& file() const;
    Bead& constantsBead() const;
    Bead& processBead() const;
    Bead& auxProcessBead() const;

    void dispose();
    void reinitializeNewRun();
    void reinitializePlex();
    void tryGenerateBeads();
    void generateBeads();

    std::uint32_t setDataSources(const Text& sources);
    std::int32_t setComponents(const Text& components);
    std::int32_t setHenryComponents(const Text& components);
    std::int32_t setOptionSets(const Text& names);
    std::int32_t setChemistry(const Text& names);
    std::int32_t setProperties(const Text& names);
    void setOptionNames(OptionTarget target, const OptionNames& names);
    std::array<std::int32_t, 6> getOptionSets(OptionTarget target);
    std::vector<std::int32_t> makeOptionSets(const OptionNames& names);
    std::array<std::int32_t, 3> numbersWithComponentType();
    void printHollerith(std::int64_t first, std::int64_t second, std::int64_t iteration);
    void setPropertyPackage(const Text& json);
    void postComponents(const std::vector<Text>& aliases);
    void postDataSources(const std::vector<Databank>& sources);
    void postOptionSets(const std::vector<Text>& names);

    std::int32_t generateHierarchyTopContainerBead();
    std::int32_t generateMessageStatusBead();
    std::int32_t generateSubstreamClassBead();
    std::int32_t generateSolidSubstreamInfoBead();
    std::int32_t generateSimulationOptionBead();
    std::int32_t generateCarbonEquivalentBead();

private:
    friend class DocumentFactory;
    explicit Document(DocumentFactory& factory) : factory_(factory), host_(factory.host_) {}
    void initialize(std::int32_t fileNumber, const Object& configuration, const std::weak_ptr<Document>& self);
    void initializePlex();
    void checkStatus();
    void selectOptions(const Text& first, const Text& last);
    ComponentManager& componentManager() const;
    OptionSetManager& optionManager() const;
    ParameterManager& parameterManager() const;

    void generateConstantsBead();
    std::int32_t generateSequenceMonitorBead();
    std::int32_t generateDrsmax();
    std::int32_t generateSysincl();
    std::int32_t generateFlashDefaultOptionsBead();
    std::int32_t generateDynamicLoadingBead();
    std::int32_t generateTabpoly();
    std::int32_t generateVirtualFunctionTableBead();
    std::int32_t generatePetroleumCurvePropertiesBead();
    std::int32_t replaceStwork();
    std::array<std::int32_t, 3> replaceStrmclss();
    std::int32_t componentListCount() const;

    DocumentFactory& factory_;
    Host& host_;
    std::unique_ptr<BeadFile> file_;
    std::unique_ptr<ComponentManager> components_;
    std::unique_ptr<ParagraphManager> paragraphs_;
    std::unique_ptr<OptionSetManager> options_;
    std::unique_ptr<ParameterManager> parameters_;
    Bead* constants_{};
    Bead* process_{};
    Bead* auxiliary_{};
    BeadStatus status_{BeadStatus::uninitialized};
    bool fortranClient_{};
    bool disposed_{};
};

// These typed callbacks preserve the slot order and adapt argument ownership for Mac.
// Returned bead pointers remain valid under the host's resize/erase/clear rules.
struct BridgeCallbacks {
    std::int32_t (*alloci)(DocumentFactory&, std::int32_t, std::int32_t);
    std::int32_t (*lenthi)(DocumentFactory&, std::int32_t, std::int32_t);
    std::int64_t* (*locati)(DocumentFactory&, std::int32_t, std::int32_t);
    bool (*raloci)(DocumentFactory&, std::int32_t, std::int32_t, std::int32_t);
    std::int32_t (*allocr)(DocumentFactory&, std::int32_t, std::int32_t);
    std::int32_t (*lenthr)(DocumentFactory&, std::int32_t, std::int32_t);
    double* (*locatr)(DocumentFactory&, std::int32_t, std::int32_t);
    bool (*ralocr)(DocumentFactory&, std::int32_t, std::int32_t, std::int32_t);
    std::int32_t (*allocm)(DocumentFactory&, std::int32_t, std::int32_t, std::int32_t);
    BeadType (*beadType)(DocumentFactory&, std::int32_t, std::int32_t);
    bool (*ralocm)(DocumentFactory&, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    void (*freeBead)(DocumentFactory&, std::int32_t, std::int32_t);
    bool (*doesBeadExist)(DocumentFactory&, std::int32_t, std::int32_t);
    void (*tryGenerateBeads)(DocumentFactory&, std::int32_t);
    void (*setPureDataSource)(std::int32_t, const char*);
    void (*setComponents)(DocumentFactory&, std::int32_t, const Text&);
    void (*setOptionSets)(DocumentFactory&, std::int32_t, const Text&);
    void (*setChemistry)(DocumentFactory&, std::int32_t, const Text&);
    void (*printHollerith)(DocumentFactory&, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    void (*setHenryComponents)(DocumentFactory&, std::int32_t, const Text&);
    void (*setGlobalOptionSets)(DocumentFactory&, std::int32_t, const OptionNames&);
    void (*getGlobalOptionSets)(DocumentFactory&, std::int32_t, std::span<std::int64_t>);
    void (*setCurrentOptionSets)(DocumentFactory&, std::int32_t, const OptionNames&);
    void (*getCurrentOptionSets)(DocumentFactory&, std::int32_t, std::span<std::int64_t>);
    void (*makeOptionSets)(DocumentFactory&, std::int32_t, const OptionNames&, std::span<std::int64_t>);
    void (*getNumbersWithCompType)(DocumentFactory&, std::int32_t, std::span<std::int64_t>);
    void (*setProperties)(DocumentFactory&, std::int32_t, const Text&);
    void (*setDataSources)(DocumentFactory&, std::int32_t, const Text&);
    bool (*findCompound)(DocumentFactory&, std::span<const Text>, const Text&, const Text&, CompoundResult&);
    std::vector<std::string> (*listApedDatabanks)(DocumentFactory&);
    void (*setPropertyPackage)(DocumentFactory&, std::int32_t, const Text&);
};

const BridgeCallbacks& bridgeCallbacks();

}
