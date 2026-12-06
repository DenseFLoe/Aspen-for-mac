#include "sharedmodelmanager.hpp"

#include <algorithm>
#include <limits>
#include <stdexcept>
#include <utility>
#include <vector>

namespace aspen::sharedmodel {
namespace {

enum class StreamKind { material, heat, power, other };
enum HostScalar : std::size_t {
    flow, temperature, pressure, enthalpy, scalar4, complement4, scalar6, scalar7, scale
};
constexpr double hostUndefined = 1e35;
constexpr std::size_t materialStoredValues = 6;

struct Stream {
    int id{};
    std::string name;
    std::string port;
    StreamKind kind{};
    std::vector<double> composition;
    // Order used by the six fixed material slots in Get/SetStreamKnownValues.
    std::array<double, materialStoredValues> materialValues{
        missingValue, missingValue, missingValue, missingValue, missingValue, missingValue};
    double scalar7Value = missingValue;
    double heatflow = missingValue;
    double power = missingValue;
};

std::string_view trimField(std::string_view value, std::size_t width) {
    value = value.substr(0, width);
    value = value.substr(0, value.find('\0'));
    const auto last = value.find_last_not_of(' ');
    return last == std::string_view::npos ? std::string_view{} : value.substr(0, last + 1);
}

StreamKind infoKind(std::string_view type) {
    type = trimField(type, 8);
    if (type == "POWER") return StreamKind::power;
    if (type == "HEAT") return StreamKind::heat;
    return StreamKind::other;
}

std::string_view materialPort(PortDirection direction, int port) {
    if (direction == PortDirection::feed) {
        switch (port) {
            case 1: return "AnodeIn";
            case 2: return "CathodeIn";
            case 3: return "StackIn";
            default: return {};
        }
    }
    switch (port) {
        case 1: return "AnodeOut";
        case 2: return "CathodeOut";
        default: return {};
    }
}

bool validCount(int material, int info) {
    return material >= 0 && info >= 0 && info <= std::numeric_limits<int>::max() - material;
}

const Stream *findStream(std::span<const Stream> streams, std::string_view name) {
    const auto found = std::ranges::find(streams, name, &Stream::name);
    return found == streams.end() ? nullptr : &*found;
}

Stream *findMutableStream(std::span<Stream> streams, std::string_view name) {
    const auto found = std::ranges::find(streams, name, &Stream::name);
    return found == streams.end() ? nullptr : &*found;
}

void requireSize(std::size_t available, std::size_t required) {
    if (available < required) throw std::invalid_argument("insufficient value or flag slots");
}

double readMaterialValue(const Stream &stream, std::string_view name) {
    if (name == "temperature") return stream.materialValues[1];
    if (name == "pressure") return stream.materialValues[2];
    if (name == "enthalpy") return stream.materialValues[3];
    if (name == "molarFlow") return stream.materialValues[5];
    return missingValue;
}

double readInfoValue(const Stream &stream, std::string_view name) {
    if (name == "power") return stream.power;
    if (name == "heatflow") return stream.heatflow;
    return missingValue;
}

void pullMaterial(Stream &stream, std::span<const double> buffer, bool writableFeed) {
    const auto count = stream.composition.size();
    const auto scalars = buffer.subspan(count);
    const auto known = [](double value) { return value < hostUndefined ? value : missingValue; };
    const auto scaled = [&](HostScalar index) {
        return scalars[index] < hostUndefined && scalars[scale] < hostUndefined;
    };

    for (std::size_t i = 0; i < count; ++i) {
        stream.composition[i] = buffer[i] / scalars[flow];
    }
    stream.materialValues[1] = known(scalars[temperature]);
    stream.materialValues[2] = known(scalars[pressure]);
    if (scaled(enthalpy)) stream.materialValues[3] = scalars[enthalpy] * scalars[scale];
    stream.materialValues[0] = known(scalars[scalar4]);
    stream.materialValues[4] = scaled(scalar6) ? scalars[scalar6] * scalars[scale] : missingValue;
    stream.materialValues[5] = writableFeed ? missingValue : scalars[flow];
    stream.scalar7Value = known(scalars[scalar7]);
}

void pushMaterial(const Stream &stream, std::span<double> buffer) {
    const auto count = stream.composition.size();
    auto scalars = buffer.subspan(count);
    const auto &values = stream.materialValues;
    if (values[5] != missingValue) {
        scalars[flow] = values[5];
        for (std::size_t i = 0; i < count; ++i) {
            buffer[i] = stream.composition[i] * values[5];
        }
    }

    if (values[1] != missingValue) scalars[temperature] = values[1];
    if (values[2] != missingValue) scalars[pressure] = values[2];
    if (values[3] != missingValue) scalars[enthalpy] = values[3];
    if (values[0] != missingValue) {
        scalars[scalar4] = values[0];
        scalars[complement4] = 1.0 - values[0];
    }
    if (values[4] != missingValue) scalars[scalar6] = values[4];
    if (stream.scalar7Value != missingValue) scalars[scalar7] = stream.scalar7Value;
}

struct MaterialTransfer {
    Stream &stream;
    std::span<double> buffer;
};

struct InfoTransfer {
    Stream &stream;
    StreamKind kind;
    double &value;
};

std::int64_t calculationCode(int status) {
    switch (status) {
        case -1: return -2;
        case 1: return 3;
        case 2: return -4;
        case 3: return -5;
        case 4: return -6;
        default: return 0;
    }
}

} // namespace

struct Manager::State {
    State(Host &target, const Configuration &config)
        : host(target), blockId(config.blockId), modelType(config.modelType),
          writeFirstMaterialFeed(config.writeFirstMaterialFeed), writePowerFeeds(config.writePowerFeeds),
          appdfFileName(config.appdfFileName), block(host.describeBlock(blockId)) {}

    Host &host;
    int blockId;
    int modelType;
    bool writeFirstMaterialFeed;
    bool writePowerFeeds;
    std::string appdfFileName;
    BlockDefinition block;
    PropertyOptions options;
    bool fluidChanged = false;
    bool streamDataUpdated = false;
    int solverStatus = -1;
    std::uint32_t messageCount = 0;
    std::vector<Stream> feedStreams;
    std::vector<Stream> productStreams;
    std::unique_ptr<SharedModel> model;

    // A model factory can query the manager while the stream vectors are still empty.
    std::size_t materialFeedCount() const {
        return std::min(feedStreams.size(), static_cast<std::size_t>(block.materialFeeds));
    }
    std::size_t materialProductCount() const {
        return std::min(productStreams.size(), static_cast<std::size_t>(block.materialProducts));
    }
    std::span<Stream> materialFeeds() { return std::span(feedStreams).first(materialFeedCount()); }
    std::span<Stream> materialProducts() { return std::span(productStreams).first(materialProductCount()); }
    std::span<Stream> infoFeeds() { return std::span(feedStreams).subspan(materialFeedCount()); }
    std::span<Stream> infoProducts() { return std::span(productStreams).subspan(materialProductCount()); }

    std::vector<Stream> describeStreams(PortDirection direction, int materials, int infos,
                                        std::span<const int> ports);
    const Stream *streamAt(PortDirection direction, int index) const;
    const Stream *readCompositionStream(std::string_view name) const;
    Stream *writeCompositionStream(std::string_view name, bool bulk);
    MaterialTransfer materialTransfer(Stream &stream);
    InfoTransfer infoTransfer(Stream &stream);
};

std::vector<Stream> Manager::State::describeStreams(PortDirection direction, int materials, int infos,
                                                    std::span<const int> ports) {
    std::vector<Stream> result;
    result.reserve(static_cast<std::size_t>(materials + infos));
    for (int i = 0; i < materials + infos; ++i) {
        auto description = host.streamDefinition(blockId, direction, i + 1);
        Stream stream;
        stream.id = description.id;
        stream.name = trimField(description.name, 8);
        if (i < materials) {
            stream.kind = StreamKind::material;
            stream.port = materialPort(direction, ports[i]);
            stream.composition.resize(static_cast<std::size_t>(block.components), missingValue);
        } else {
            stream.kind = infoKind(host.infoBuffer(stream.id).type);
            if (direction == PortDirection::feed) {
                stream.port = stream.kind == StreamKind::power ? "PowerIn" : "HeatIn";
            } else {
                stream.port = stream.kind == StreamKind::power ? "PowerOut" : "HeatOut";
            }
        }
        result.push_back(std::move(stream));
    }
    return result;
}

const Stream *Manager::State::streamAt(PortDirection direction, int index) const {
    switch (direction) {
        case PortDirection::feed:
            if (index >= 0 && static_cast<std::size_t>(index) < feedStreams.size()) {
                return &feedStreams[index];
            }
            break;
        case PortDirection::product:
            if (index >= 0 && static_cast<std::size_t>(index) < productStreams.size()) {
                return &productStreams[index];
            }
            break;
    }
    return nullptr;
}

const Stream *Manager::State::readCompositionStream(std::string_view name) const {
    if (const auto *feed = findStream(std::span(feedStreams).first(materialFeedCount()), name)) {
        return feed;
    }
    return findStream(std::span(productStreams).first(materialProductCount()), name);
}

Stream *Manager::State::writeCompositionStream(std::string_view name, bool bulk) {
    if (auto *product = findMutableStream(materialProducts(), name)) return product;
    if (bulk && writeFirstMaterialFeed && !materialFeeds().empty() && feedStreams.front().name == name) {
        return &feedStreams.front();
    }
    return nullptr;
}

MaterialTransfer Manager::State::materialTransfer(Stream &stream) {
    auto buffer = host.materialBuffer(stream.id);
    if (buffer.size() < stream.composition.size() + materialHostScalarCount) {
        throw std::runtime_error("host material buffer is too short");
    }
    return {stream, buffer};
}

InfoTransfer Manager::State::infoTransfer(Stream &stream) {
    const auto buffer = host.infoBuffer(stream.id);
    if (buffer.value == nullptr) throw std::runtime_error("host info buffer is unavailable");
    return {stream, infoKind(buffer.type), *buffer.value};
}

Manager::Manager(Host &host, const Configuration &configuration)
    : state_(std::make_unique<State>(host, configuration)) {
    auto &s = *state_;
    if (s.block.components < 0 || !validCount(s.block.materialFeeds, s.block.infoFeeds) ||
        !validCount(s.block.materialProducts, s.block.infoProducts)) {
        throw std::invalid_argument("invalid host stream or component counts");
    }
    if (configuration.feedMaterialPorts.size() != static_cast<std::size_t>(s.block.materialFeeds) ||
        configuration.productMaterialPorts.size() != static_cast<std::size_t>(s.block.materialProducts)) {
        throw std::invalid_argument("material port codes do not match the stream counts");
    }
    if (s.writeFirstMaterialFeed && s.block.materialFeeds == 0) {
        throw std::invalid_argument("first material feed is required");
    }

    constructSharedModel();
    s.options = s.host.propertyOptions(s.blockId);
    s.fluidChanged = s.options.identifiers != std::array<std::int64_t, 6>{};
    // These three fields are decoded as fixed-width strings by Configuration.
    s.options.freeWaterMethod = std::string(trimField(s.options.freeWaterMethod, 11));
    s.options.chemistryId = std::string(trimField(s.options.chemistryId, 11));
    s.options.henryComponentId = std::string(trimField(s.options.henryComponentId, 11));
    s.feedStreams = s.describeStreams(PortDirection::feed, s.block.materialFeeds, s.block.infoFeeds,
                                     configuration.feedMaterialPorts);
    s.productStreams = s.describeStreams(PortDirection::product, s.block.materialProducts, s.block.infoProducts,
                                        configuration.productMaterialPorts);
    s.streamDataUpdated = false;
}

Manager::~Manager() {
    // The model can consult the manager during release. Destroy it while state_ is valid.
    if (state_) state_->model.reset();
}

bool Manager::constructSharedModel() {
    auto &s = *state_;
    if (!s.model && s.blockId > 0 && s.modelType == 1) {
        s.model = s.host.createElectrolyzer(*this);
    }
    return s.model != nullptr;
}

ExecuteResult Manager::execute() {
    auto &s = *state_;
    s.streamDataUpdated = false;
    updateStreamData(false);
    if (!s.model) return ExecuteResult::modelUnavailable;
    s.model->slot8();
    s.model->slot16();
    s.model->slot24();
    s.host.writeCalculationCode(s.blockId, calculationCode(s.solverStatus));
    s.fluidChanged = false;
    return ExecuteResult::completed;
}

void Manager::updateStreamData(bool writeToHost) {
    auto &s = *state_;
    if (!writeToHost && s.streamDataUpdated) return;

    // Resolve and validate the host windows before mutating either side of a transfer.
    std::vector<MaterialTransfer> materials;
    std::vector<InfoTransfer> infos;
    for (auto &stream : writeToHost ? s.materialProducts() : s.materialFeeds()) {
        materials.push_back(s.materialTransfer(stream));
    }
    if (writeToHost && s.writeFirstMaterialFeed && !s.feedStreams.empty()) {
        materials.push_back(s.materialTransfer(s.feedStreams.front()));
    }
    if (!writeToHost || s.writePowerFeeds) {
        for (auto &stream : s.infoFeeds()) infos.push_back(s.infoTransfer(stream));
    }
    const auto feedInfoCount = infos.size();
    if (writeToHost) {
        for (auto &stream : s.infoProducts()) infos.push_back(s.infoTransfer(stream));
    }

    if (writeToHost) {
        for (const auto &entry : materials) pushMaterial(entry.stream, entry.buffer);
        for (std::size_t i = 0; i < infos.size(); ++i) {
            const auto &entry = infos[i];
            if (entry.kind == StreamKind::power &&
                (i < feedInfoCount || entry.stream.power != missingValue)) {
                entry.value = entry.stream.power;
            } else if (i >= feedInfoCount && entry.kind == StreamKind::heat &&
                       entry.stream.heatflow != missingValue) {
                entry.value = entry.stream.heatflow;
            }
        }
    } else {
        for (const auto &entry : materials) {
            pullMaterial(entry.stream, entry.buffer, s.writeFirstMaterialFeed);
        }
        for (const auto &entry : infos) {
            entry.stream.heatflow = entry.kind == StreamKind::heat ? entry.value : missingValue;
            entry.stream.power = entry.kind == StreamKind::power && !s.writePowerFeeds
                                 ? entry.value : missingValue;
        }
    }
    s.streamDataUpdated = true;
}

int Manager::numberOfFeedStreams() const { return state_->block.materialFeeds + state_->block.infoFeeds; }
int Manager::numberOfProdStreams() const { return state_->block.materialProducts + state_->block.infoProducts; }
int Manager::numberOfComponents() const { return state_->block.components; }

std::string_view Manager::getStreamName(PortDirection direction, int index) const {
    const auto *stream = state_->streamAt(direction, index);
    return stream ? std::string_view(stream->name) : std::string_view{};
}

std::string_view Manager::getStreamPortName(PortDirection direction, int index) const {
    const auto *stream = state_->streamAt(direction, index);
    return stream ? std::string_view(stream->port) : std::string_view{};
}

std::string_view Manager::getStreamType(PortDirection direction, int index) const {
    const auto *stream = state_->streamAt(direction, index);
    if (!stream) return {};
    if (stream->kind == StreamKind::material) return "material";
    return stream->kind == StreamKind::power ? "dcpower" : "energy";
}

double Manager::getStreamKnownValue(std::string_view stream, std::string_view name) const {
    auto &s = *state_;
    if (const auto *record = s.readCompositionStream(stream)) return readMaterialValue(*record, name);
    if (const auto *record = findStream(s.infoFeeds(), stream)) return readInfoValue(*record, name);
    return missingValue;
}

void Manager::getStreamKnownValues(std::string_view stream, std::span<const std::string_view> names,
                                   std::span<double> values, std::span<int> flags) const {
    auto &s = *state_;
    requireSize(flags.size(), names.size());
    const auto readMaterial = [&](const Stream &record, int flag) {
        requireSize(values.size(), materialKnownValueCount);
        std::ranges::copy(record.materialValues, values.begin());
        std::ranges::fill(values.subspan(materialStoredValues, materialKnownValueCount - materialStoredValues),
                          missingValue);
        std::ranges::fill(flags.first(names.size()), flag);
    };
    if (const auto *feed = findStream(s.materialFeeds(), stream)) {
        readMaterial(*feed, 1);
    } else if (const auto *product = findStream(s.materialProducts(), stream)) {
        readMaterial(*product, 0);
    } else if (const auto *info = findStream(s.infoFeeds(), stream)) {
        requireSize(values.size(), names.size());
        std::ranges::transform(names, values.begin(),
                               [&](std::string_view name) { return readInfoValue(*info, name); });
        std::ranges::fill(flags.first(names.size()), 1);
    } else if (!s.infoProducts().empty()) {
        // The original fallback checks the number of info products without looking up their names.
        requireSize(values.size(), names.size());
        std::ranges::fill(values.first(names.size()), missingValue);
        std::ranges::fill(flags.first(names.size()), 0);
    }
}

void Manager::setStreamKnownValues(std::string_view stream, std::span<const std::string_view> names,
                                   std::span<const double> values) {
    auto &s = *state_;
    const bool firstFeed = s.writeFirstMaterialFeed && !s.feedStreams.empty() &&
                           s.feedStreams.front().name == stream;
    if (firstFeed || findStream(s.materialProducts(), stream)) requireSize(values.size(), materialStoredValues);
    for (const auto &info : s.infoProducts()) {
        if (info.name == stream) requireSize(values.size(), info.kind == StreamKind::power ? 3 : 1);
    }
    const bool powerFeed = s.writePowerFeeds && findStream(s.infoFeeds(), stream);
    if (powerFeed) requireSize(values.size(), names.size());

    const auto copyMaterial = [&](Stream &target) {
        std::ranges::copy(values.first(materialStoredValues), target.materialValues.begin());
    };
    for (auto &product : s.materialProducts()) {
        if (product.name == stream) copyMaterial(product);
    }
    for (auto &info : s.infoProducts()) {
        if (info.name != stream) continue;
        if (info.kind == StreamKind::power) info.power = values[2];
        else info.heatflow = values[0];
    }
    if (firstFeed) copyMaterial(s.feedStreams.front());
    if (powerFeed) {
        for (auto &info : s.infoFeeds()) {
            if (info.name != stream) continue;
            for (std::size_t i = 0; i < names.size(); ++i) {
                if (names[i] == "power") info.power = values[i];
            }
        }
    }
}

double Manager::getStreamComposition(std::string_view stream, int component) const {
    const auto *record = state_->readCompositionStream(stream);
    if (!record || component < 0 || static_cast<std::size_t>(component) >= record->composition.size()) {
        return missingValue;
    }
    return record->composition[component];
}

void Manager::setStreamComposition(std::string_view stream, int component, double value) {
    auto *record = state_->writeCompositionStream(stream, false);
    if (record && component >= 0 && static_cast<std::size_t>(component) < record->composition.size()) {
        record->composition[component] = value;
    }
}

void Manager::getStreamCompositions(std::string_view stream, std::span<double> values) const {
    if (const auto *record = state_->readCompositionStream(stream)) {
        requireSize(record->composition.size(), values.size());
        std::ranges::copy(std::span(record->composition).first(values.size()), values.begin());
    }
}

void Manager::setStreamCompositions(std::string_view stream, std::span<const double> values) {
    if (auto *record = state_->writeCompositionStream(stream, true)) {
        requireSize(record->composition.size(), values.size());
        std::ranges::copy(values, record->composition.begin());
    }
}

void Manager::getStreamValues(std::string_view stream, std::span<const std::string_view> names,
                              std::span<double> values, std::span<int> flags,
                              std::span<double> compositions) const {
    if (const auto *record = state_->readCompositionStream(stream)) {
        requireSize(record->composition.size(), compositions.size());
    }
    getStreamKnownValues(stream, names, values, flags);
    getStreamCompositions(stream, compositions);
}

void Manager::setStreamValues(std::string_view stream, std::span<const std::string_view> names,
                              std::span<const double> values, std::span<const double> compositions) {
    if (const auto *record = state_->writeCompositionStream(stream, true)) {
        requireSize(record->composition.size(), compositions.size());
    }
    setStreamKnownValues(stream, names, values);
    setStreamCompositions(stream, compositions);
}

void Manager::getBlockValues(std::span<const std::string_view> names, std::span<double> values) {
    requireSize(values.size(), names.size());
    state_->host.blockCommand(state_->blockId, "GetRealVars", names, values.first(names.size()), {});
}

void Manager::setBlockValues(std::span<const std::string_view> names, std::span<double> values) {
    requireSize(values.size(), names.size());
    updateStreamData(true);
    state_->host.blockCommand(state_->blockId, "SetRealVars", names, values.first(names.size()), {});
}

void Manager::getSimulationParameters(std::span<const std::string_view> names, std::span<double> values) {
    getBlockValues(names, values);
}

void Manager::getBlockRealVector(std::string_view name, std::span<double> values) {
    state_->host.blockCommand(state_->blockId, "GetRealVec", std::span(&name, 1), values, {});
}

std::string_view Manager::getBlockTextValue(std::string_view name) const {
    const auto &s = *state_;
    if (name == "AppdfFileName") return s.appdfFileName;
    if (name == "BlockName") return s.block.blockName;
    if (name == "FluidPackageName") return s.block.optionSetName;
    if (name == "PropPackageName") return s.block.optionSetName;
    if (name == "FreeWaterMethod") return s.options.freeWaterMethod;
    if (name == "ChemistryID") return s.options.chemistryId;
    if (name == "HenryComponentID") return s.options.henryComponentId;
    if (name == "SLMTrackingKey") return "SLM_TR_PML_AL_ELECT_PLS";
    return {};
}

void Manager::getBlockTextValues(std::span<const std::string_view> names, std::span<std::string> values) {
    requireSize(values.size(), names.size());
    std::vector<std::string> result(names.size());
    state_->host.blockCommand(state_->blockId, "GetStringVars", names, {}, result);
    for (auto &value : result) value.erase(std::char_traits<char>::length(value.c_str()));
    std::ranges::move(result, values.begin());
}

void Manager::getBlockTextVector(std::string_view name, std::span<std::string> values,
                                 std::size_t bufferSize) {
    if (bufferSize == 0 || (name == "CURVEIDS" && bufferSize < 4)) {
        throw std::invalid_argument("insufficient text buffer size");
    }
    std::vector<std::string> result(values.size());
    state_->host.blockCommand(state_->blockId, "GetStringVec", std::span(&name, 1), {}, result);
    const auto length = name == "CURVEIDS" ? 3 : bufferSize - 1;
    for (auto &value : result) {
        value.resize(std::min(length, std::char_traits<char>::length(value.c_str())));
    }
    std::ranges::move(result, values.begin());
}

bool Manager::fluidPkgChanged() const { return state_->fluidChanged; }
void Manager::setFluidPkgChanged(bool changed) { state_->fluidChanged = changed; }
int Manager::getSolverStatus() const { return state_->solverStatus; }
void Manager::setSolverStatus(int status) { state_->solverStatus = status; }

void Manager::solverCallbackMessage(std::string_view message, int level) {
    auto &s = *state_;
    ++s.messageCount;
    message = message.substr(0, message.find('\0'));
    std::array<std::string_view, 4> lines{};
    std::size_t start = 0;
    int count = 1;
    for (std::size_t i = 0; i < lines.size() && start < message.size(); ++i) {
        auto end = start + std::min<std::size_t>(72, message.size() - start);
        if (end < message.size()) {
            while (end > start && message[end - 1] != ' ') --end;
        }
        if (end == start) break;
        lines[i] = message.substr(start, end - start);
        count = static_cast<int>(i + 1);
        start = end;
    }
    const bool solverError = s.solverStatus < -1 || s.solverStatus > 1;
    if (!s.host.beginMessage(s.blockId, "URE11", solverError, std::min(level, 4), s.messageCount)) {
        return;
    }
    for (int i = 0; i < count; ++i) s.host.messageLine(s.blockId, i + 1, lines[i]);
    s.host.endMessage(s.blockId, count);
}

// These exports return a constant or leave their arguments untouched in the blueprint.
void Manager::setStreamKnownValue(std::string_view, std::string_view, double) {}
double Manager::getBlockValue(std::string_view) const { return 1.0; }
void Manager::setBlockValue(std::string_view, double) {}
void Manager::setBlockTextValue(std::string_view, std::string_view) {}
void Manager::setBlockTextValues(std::span<const std::string_view>, std::span<const std::string_view>) {}
void Manager::setBlockRealVector(std::string_view, std::span<const double>) {}
void Manager::setBlockTextVector(std::string_view, std::span<const std::string_view>) {}
double Manager::getComponentValue(int, std::string_view) const { return 0.0; }
std::string_view Manager::getComponentTextValue(int, std::string_view) const { return {}; }
void Manager::getComponentValues(int, std::span<const std::string_view>, std::span<double>) const {}
void Manager::getComponentTextValues(int, std::span<const std::string_view>, std::span<std::string>) const {}
bool Manager::useNGP() const { return false; }
bool Manager::dynCopyStream() const { return false; }
bool Manager::dynCopyEnergy() const { return false; }
void Manager::dynGetBlockValues(std::span<const std::string_view>, std::span<double>) const {}
void Manager::dynSetBlockValues(std::span<const std::string_view>, std::span<const double>) {}

} // namespace aspen::sharedmodel
