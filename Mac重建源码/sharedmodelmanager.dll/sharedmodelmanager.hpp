#ifndef ASPEN_SHARED_MODEL_MANAGER_HPP
#define ASPEN_SHARED_MODEL_MANAGER_HPP

#include <array>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <span>
#include <string>
#include <string_view>

namespace aspen::sharedmodel {

inline constexpr double missingValue = -32767.0;
inline constexpr std::size_t materialKnownValueCount = 10;
inline constexpr std::size_t materialHostScalarCount = 9;

enum class PortDirection { feed, product };
enum class ExecuteResult { completed, modelUnavailable };

struct BlockDefinition {
    int components{};
    int materialFeeds{};
    int materialProducts{};
    int infoFeeds{};
    int infoProducts{};
    std::string blockName;
    std::string optionSetName;
};

struct PropertyOptions {
    std::array<std::int64_t, 6> identifiers{};
    std::string freeWaterMethod;
    std::string chemistryId;
    std::string henryComponentId;
};

struct StreamDefinition {
    int id{};
    std::string name;
};

struct InfoBuffer {
    std::string_view type;
    double *value{};
};

struct Configuration {
    int blockId{};
    int modelType{};
    std::string appdfFileName;
    std::span<const int> feedMaterialPorts;
    std::span<const int> productMaterialPorts;
    bool writeFirstMaterialFeed{};
    bool writePowerFeeds{};
};

class Manager;

// Native adapter methods for the three calls at model vtable offsets 8, 16 and 24.
class SharedModel {
public:
    virtual ~SharedModel() = default;
    virtual void slot8() = 0;
    virtual void slot16() = 0;
    virtual void slot24() = 0;
};

class Host {
public:
    virtual ~Host() = default;
    virtual BlockDefinition describeBlock(int blockId) = 0;
    virtual PropertyOptions propertyOptions(int blockId) = 0;
    virtual StreamDefinition streamDefinition(int blockId, PortDirection direction,
                                              int oneBasedSlot) = 0;
    // Results must remain valid for the entire synchronous updateStreamData call.
    // Material window: component molar flows followed by nine scalars (see README).
    virtual std::span<double> materialBuffer(int streamId) = 0;
    virtual InfoBuffer infoBuffer(int streamId) = 0;

    // Supply an actual native model implementation or return nullptr if unavailable.
    virtual std::unique_ptr<SharedModel> createElectrolyzer(Manager &manager) = 0;
    virtual void blockCommand(int blockId, std::string_view command,
                              std::span<const std::string_view> names,
                              std::span<double> realValues,
                              std::span<std::string> textValues) = 0;
    virtual bool beginMessage(int blockId, std::string_view code, bool solverError,
                              int level, std::uint32_t sequence) = 0;
    virtual void messageLine(int blockId, int line, std::string_view text) = 0;
    virtual void endMessage(int blockId, int lines) = 0;
    virtual void writeCalculationCode(int blockId, std::int64_t code) = 0;
};

// Native C++ interface. Host outlives Manager, and calls on each instance are serialized.
class __attribute__((visibility("default"))) Manager final {
public:
    Manager(Host &host, const Configuration &configuration);
    ~Manager();
    Manager(const Manager &) = delete;
    Manager &operator=(const Manager &) = delete;

    bool constructSharedModel();
    ExecuteResult execute();
    void updateStreamData(bool writeToHost);

    int numberOfFeedStreams() const;
    int numberOfProdStreams() const;
    int numberOfComponents() const;
    std::string_view getStreamName(PortDirection direction, int index) const;
    std::string_view getStreamPortName(PortDirection direction, int index) const;
    std::string_view getStreamType(PortDirection direction, int index) const;
    double getStreamKnownValue(std::string_view stream, std::string_view name) const;
    void setStreamKnownValue(std::string_view stream, std::string_view name, double value);
    void getStreamKnownValues(std::string_view stream, std::span<const std::string_view> names,
                              std::span<double> values, std::span<int> flags) const;
    void setStreamKnownValues(std::string_view stream, std::span<const std::string_view> names,
                              std::span<const double> values);
    double getStreamComposition(std::string_view stream, int component) const;
    void setStreamComposition(std::string_view stream, int component, double value);
    void getStreamCompositions(std::string_view stream, std::span<double> values) const;
    void setStreamCompositions(std::string_view stream, std::span<const double> values);
    void getStreamValues(std::string_view stream, std::span<const std::string_view> names,
                         std::span<double> values, std::span<int> flags,
                         std::span<double> compositions) const;
    void setStreamValues(std::string_view stream, std::span<const std::string_view> names,
                         std::span<const double> values, std::span<const double> compositions);

    double getBlockValue(std::string_view name) const;
    void setBlockValue(std::string_view name, double value);
    void getBlockValues(std::span<const std::string_view> names, std::span<double> values);
    void setBlockValues(std::span<const std::string_view> names, std::span<double> values);
    std::string_view getBlockTextValue(std::string_view name) const;
    void setBlockTextValue(std::string_view name, std::string_view value);
    void getBlockTextValues(std::span<const std::string_view> names, std::span<std::string> values);
    void setBlockTextValues(std::span<const std::string_view> names,
                            std::span<const std::string_view> values);
    void getSimulationParameters(std::span<const std::string_view> names, std::span<double> values);
    void getBlockRealVector(std::string_view name, std::span<double> values);
    void setBlockRealVector(std::string_view name, std::span<const double> values);
    void getBlockTextVector(std::string_view name, std::span<std::string> values,
                            std::size_t bufferSize);
    void setBlockTextVector(std::string_view name, std::span<const std::string_view> values);

    double getComponentValue(int component, std::string_view name) const;
    std::string_view getComponentTextValue(int component, std::string_view name) const;
    void getComponentValues(int component, std::span<const std::string_view> names,
                            std::span<double> values) const;
    void getComponentTextValues(int component, std::span<const std::string_view> names,
                                std::span<std::string> values) const;

    bool fluidPkgChanged() const;
    void setFluidPkgChanged(bool changed);
    int getSolverStatus() const;
    void setSolverStatus(int status);
    void solverCallbackMessage(std::string_view message, int level);
    bool useNGP() const;
    bool dynCopyStream() const;
    bool dynCopyEnergy() const;
    void dynGetBlockValues(std::span<const std::string_view> names, std::span<double> values) const;
    void dynSetBlockValues(std::span<const std::string_view> names, std::span<const double> values);
private:
    struct State;
    std::unique_ptr<State> state_;
};

} // namespace aspen::sharedmodel

#endif
