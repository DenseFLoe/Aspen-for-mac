#include "apfeedstrlst.h"

#include <algorithm>
#include <bit>
#include <limits>
#include <stdexcept>

namespace aspen::feed {
namespace {

constexpr int defaultCapacity = 128;
constexpr int feedPriorityOffset = 50000;
constexpr int outletDirection = 2;
constexpr std::string_view blockType = "STRLST";
constexpr std::string_view callbackType = "AMFEOConnBlockCallback";

std::int32_t narrow(std::int64_t value) noexcept {
    return std::bit_cast<std::int32_t>(static_cast<std::uint32_t>(value));
}

Counts add(Counts left, Counts right) noexcept {
    return {
        narrow(std::int64_t{left.variables} + right.variables),
        narrow(std::int64_t{left.equations} + right.equations),
        narrow(std::int64_t{left.jacobian} + right.jacobian),
    };
}

Counts subtract(Counts left, Counts right) noexcept {
    return {
        narrow(std::int64_t{left.variables} - right.variables),
        narrow(std::int64_t{left.equations} - right.equations),
        narrow(std::int64_t{left.jacobian} - right.jacobian),
    };
}

constexpr Counts one{1, 1, 1};

} // namespace

APFeedStrList::APFeedStrList(Host& host, std::string_view name, int reserve)
    : host_(host), name_(name) {
    if (reserve < 0) {
        throw std::length_error("APFeedStrList: negative connection capacity");
    }
    entries_.reserve(static_cast<std::size_t>(reserve == 0 ? defaultCapacity : reserve));
}

APFeedStrList::~APFeedStrList() {
    if (host_.isInstantiated()) {
        host_.diagnostic(DiagnosticChannel::Assertion, 0,
                         "!! APFeedStrList::Destroy(): Trying to destroy an ini'd block.");
    }
    for (auto& entry : entries_) {
        entry.connection.reset();
    }
}

void APFeedStrList::set_included(bool) noexcept {
    // The original override returns without changing the block.
}

bool APFeedStrList::isof_type(std::string_view type) const {
    return type == blockType || host_.baseIsOfType(type);
}

void APFeedStrList::inq_attr(Attributes& attributes) const {
    host_.baseAttributes(attributes);
    attributes.description = "Aspen Plus Feed Stream Connection Block";
}

bool APFeedStrList::register_container(ContainerCallback& callback) {
    if (callback.isOfType(callbackType)) {
        host_.registerContainer(callback);
        return true;
    }
    host_.diagnostic(DiagnosticChannel::History, 0, "!! APFeedStrList::register_container: ");
    host_.diagnostic(DiagnosticChannel::History, 0, "Unable to register stream connection block.");
    return false;
}

int APFeedStrList::num_connections() const noexcept {
    return static_cast<int>(entries_.size());
}

Connection* APFeedStrList::inq_connection(int index) const noexcept {
    if (index < 0 || static_cast<std::size_t>(index) >= entries_.size()) {
        return nullptr;
    }
    return entries_[static_cast<std::size_t>(index)].connection.get();
}

std::int32_t APFeedStrList::stream_bead(int index) const noexcept {
    if (index < 1 || static_cast<std::size_t>(index) > entries_.size()) {
        return 0;
    }
    return entries_[static_cast<std::size_t>(index - 1)].stream;
}

void APFeedStrList::add_connections(std::span<Connection* const>) const {
    host_.diagnostic(DiagnosticChannel::Assertion, 0,
                     "!! APFeedStrList::add_connections: NOT IMPLEMENTED");
}

void APFeedStrList::remove(int) const {
    host_.diagnostic(DiagnosticChannel::Assertion, 0,
                     "!! APFeedStrList::remove: NOT IMPLEMENTED");
}

void APFeedStrList::remove(std::string_view) const {
    host_.diagnostic(DiagnosticChannel::Assertion, 0,
                     "!! APFeedStrList::remove: NOT IMPLEMENTED");
}

void APFeedStrList::remove_all() const {
    host_.diagnostic(DiagnosticChannel::Assertion, 0,
                     "!! APFeedStrList::remove_all: NOT IMPLEMENTED");
}

void APFeedStrList::move(Counts delta) noexcept {
    const Counts positive{std::max(delta.variables, 0), std::max(delta.equations, 0),
                          std::max(delta.jacobian, 0)};
    const Counts negative{std::min(delta.variables, 0), std::min(delta.equations, 0),
                          std::min(delta.jacobian, 0)};
    for (auto entry = entries_.rbegin(); entry != entries_.rend(); ++entry) {
        entry->connection->move(positive);
    }
    for (const auto& entry : entries_) {
        entry.connection->move(negative);
    }
    host_.shiftBlockRange(delta);
}

void APFeedStrList::removeFromMatrix(std::vector<Entry>::iterator entry) noexcept {
    const Counts delta = subtract({}, entry->connection->counts());
    host_.matrixBeforeResize(delta);
    SolverError ignored{};
    entry->connection->deinitialize(ignored);
    entry->connection.reset();
    entry = entries_.erase(entry);
    for (; entry != entries_.end(); ++entry) {
        entry->connection->move(delta);
    }
    host_.adjustBlockEnd(delta);
    host_.matrixAfterResize(delta);
}

void APFeedStrList::notifyBlockDelete(BlockId block) noexcept {
    std::size_t index = 0;
    while (index < entries_.size()) {
        if (entries_[index].connection->referencesBlock(block)) {
            removeFromMatrix(entries_.begin() + static_cast<std::ptrdiff_t>(index));
        } else {
            ++index;
        }
    }
}

void APFeedStrList::update_conn_priorities() noexcept {
    const int level = host_.hierarchyLevel();
    for (std::size_t index = 0; index < entries_.size(); ++index) {
        Connection& connection = *entries_[index].connection;
        ConnectionManager* manager = connection.manager();
        if (manager) {
            manager->beginChange();
        }
        connection.setHierarchyLevel(level);
        connection.setPriority(narrow(std::int64_t{connection.basePriority()} -
                                      feedPriorityOffset + static_cast<int>(index)));
        if (manager) {
            manager->priorityChanged();
            manager->endChange();
        }
    }
}

void APFeedStrList::setConnectionsEnabled(bool enabled) noexcept {
    static_cast<void>(host_.hierarchyLevel());
    for (const auto& entry : entries_) {
        Connection& connection = *entry.connection;
        ConnectionManager* manager = connection.manager();
        if (manager) {
            manager->beginChange();
        }
        connection.setEnabled(enabled);
        if (manager) {
            manager->endChange();
        }
    }
}

void APFeedStrList::disable_connections() noexcept {
    setConnectionsEnabled(false);
}

void APFeedStrList::enable_connections() noexcept {
    setConnectionsEnabled(true);
}

void APFeedStrList::set_make_connections(bool make) {
    if (make == makeConnections_) {
        return;
    }
    makeConnections_ = make;
    if (!host_.isInstantiated()) {
        return;
    }

    Dimensions desired{};
    if (make) {
        desired = host_.dimensionBlock(*this);
        if (desired.error != 0) {
            host_.diagnostic(DiagnosticChannel::History, 0,
                "!! APFeedStrList::set_make_connections(): Error determining size of Stream Connection Block.");
            return;
        }
    }
    Counts delta = subtract(desired.counts, host_.blockCounts());
    host_.matrixBeforeResize(delta);
    const Counts first = host_.matrixRange().first;
    SolverError error{};
    host_.deinitializeBlock(*this, error);
    if (error != 0) {
        host_.diagnostic(DiagnosticChannel::History, 0,
            "!! APFeedStrList::set_make_connections(): Error de-instantiating the Stream Connection Block.");
    }
    host_.initializeBlock(*this, first, error);
    if (error != 0) {
        host_.diagnostic(DiagnosticChannel::History, 0,
            "!! APFeedStrList::set_make_connections(): Error instantiating the Stream Connection Block.");
    }
    if (make) {
        if (error != 0) {
            host_.diagnostic(DiagnosticChannel::History, 0,
                "!! APFeedStrList::set_make_connections(): Error determining the size of the Stream Connection Block.");
        }
        delta = subtract(host_.blockCounts(), desired.counts);
    }
    host_.matrixAfterResize(delta);
}

HierarchyId APFeedStrList::hierarchy() {
    const auto name = host_.containerName();
    const auto top = host_.topHierarchy();
    if (!name.empty()) {
        if (const auto result = host_.findHierarchy(top, name)) {
            return result;
        }
        return host_.topHierarchy();
    }
    return top;
}

Bead APFeedStrList::selectDestination(Bead stream) const {
    auto [from, to] = host_.endpoints(stream);
    if (to != 0 && host_.modelId(to) == "MAKEUP" && host_.firstListedOutput(to) != stream) {
        std::swap(from, to);
    }
    if ((from != 0 && !host_.isConnectionBead(from)) || to == 0 || !host_.isOpen(to)) {
        return 0;
    }
    if (host_.streamClass(stream) == 1 && (host_.substreamFlags(to) & 1) != 0) {
        return 0;
    }
    return to;
}

APFeedStrList::Ports APFeedStrList::resolvePorts(HierarchyId scope, Bead stream, Bead destination,
                                               bool initializing) const {
    const auto log = [this](std::string_view message) {
        host_.diagnostic(DiagnosticChannel::History, 0, "!! Error connecting ASPEN PLUS streams:");
        host_.diagnostic(DiagnosticChannel::History, 0, message);
    };

    Ports result{};
    result.streamName = host_.streamId(stream);
    const auto sourceName = host_.relativeStreamName(scope, stream);
    if (initializing) {
        result.destinationName = host_.relativeBlockName(scope, destination);
    }
    result.source = host_.findBlock(sourceName);
    const bool passThrough = host_.isConnectionBead(destination);
    if (passThrough) {
        const auto output = host_.outputStream(destination, 1);
        if (output == 0) {
            return result;
        }
        result.destinationName = host_.relativeStreamName(scope, output);
    } else {
        result.destinationName = host_.relativeBlockName(scope, destination);
    }
    result.destination = host_.findBlock(result.destinationName);
    if (result.destination == 0 || result.source == 0 ||
        (!host_.blockIsOfType(result.destination, "APBLK") &&
         !host_.blockIsOfType(result.destination, "APSTRM")) ||
        !host_.blockIsOfType(result.source, "APSTRM")) {
        return result;
    }

    if (passThrough) {
        const int count = host_.portCount(result.destination);
        if (count > 0) {
            result.inlet = host_.port(result.destination, count);
        }
    } else {
        if (!host_.canQueryBlockStreamInlet(result.destination)) {
            return result;
        }
        result.inlet = host_.blockStreamInlet(result.destination, result.streamName);
    }
    if (result.inlet == 0) {
        if (passThrough) {
            log("   Cannot find inlet port on pass-thru block " + result.destinationName +
                " for stream " + result.streamName + ".");
        } else {
            log("   Stream " + result.streamName + " is not attached to an inlet port on block " +
                host_.blockName(result.destination) + ".");
        }
        ++result.error;
    }

    for (std::int64_t index = 1; index <= host_.portCount(result.source); ++index) {
        const auto port = host_.port(result.source, static_cast<int>(index));
        if (port != 0 && host_.portDirection(port) == outletDirection) {
            result.outlet = port;
            break;
        }
    }
    if (result.outlet == 0) {
        log("   Stream " + result.streamName +
            (initializing ? " is not attached to a port on block " :
                            " is not attached to an outlet port on block ") +
            host_.blockName(result.source) + ".");
        ++result.error;
    }
    return result;
}

std::unique_ptr<Connection> APFeedStrList::newConnection(std::string_view name, const Ports& ports,
                                                       Bead stream) {
    auto connection = host_.makeConnection(name, ports.inlet, ports.outlet, narrow(stream));
    if (!connection) {
        throw std::runtime_error("APFeedStrList: host returned no connection");
    }
    connection->attachToContainer();
    connection->setDiagnosticLevel(host_.diagnosticLevel());
    return connection;
}

Dimensions APFeedStrList::dim_connection(HierarchyId scope, Bead stream, Bead destination) {
    const auto ports = resolvePorts(scope, stream, destination, false);
    if (ports.error != 0 || ports.inlet == 0 || ports.outlet == 0) {
        return {{}, ports.error};
    }
    return newConnection(ports.streamName, ports, stream)->dimension();
}

SolverError APFeedStrList::ini_connection(HierarchyId scope, Bead stream, Bead destination) {
    const auto ports = resolvePorts(scope, stream, destination, true);
    if (ports.error != 0 || ports.inlet == 0 || ports.outlet == 0) {
        return ports.error;
    }
    if (entries_.size() == static_cast<std::size_t>(std::numeric_limits<int>::max())) {
        throw std::length_error("APFeedStrList: connection limit reached");
    }
    if (entries_.size() == entries_.capacity()) {
        // Reserve before mutating the solver so allocation failure leaves it untouched.
        const auto limit = static_cast<std::size_t>(std::numeric_limits<int>::max());
        entries_.reserve(std::min(limit, std::max(entries_.size() + 1,
                                                   entries_.size() + entries_.size() / 2)));
    }

    auto name = ports.streamName + "_" + ports.destinationName;
    std::replace(name.begin(), name.end(), '.', '_');
    auto connection = newConnection(name, ports, stream);
    connection->setHierarchyLevel(host_.hierarchyLevel());
    connection->setPriority(narrow(std::int64_t{connection->basePriority()} -
                                   feedPriorityOffset + num_connections()));
    const auto endpoints = host_.blockName(ports.destination) + "." + host_.portName(ports.inlet) +
                           ".STR and " + host_.blockName(ports.source) + "." +
                           host_.portName(ports.outlet) + ".STR";
    host_.diagnostic(DiagnosticChannel::Detail, 6,
                     "Creating connection equations for stream " + ports.streamName +
                     (host_.diagnosticLevel() >= 8 ? ":" : ""));
    host_.diagnostic(DiagnosticChannel::Detail, 8, "  connecting ports " + endpoints);

    const Counts first = add(host_.matrixRange().last, one);
    const auto error = connection->initialize(first);
    const auto size = connection->counts();
    for (std::int64_t index = 0; index < size.equations; ++index) {
        host_.setEquationOwner(narrow(first.equations + index), *this);
    }
    host_.adjustBlockEnd(size);

    if (error != 0) {
        host_.diagnostic(DiagnosticChannel::History, 0,
                         "Unable to connect " + endpoints + ", connection ignored");
        return error;
    }
    host_.connectionAdded(*connection);
    entries_.push_back({narrow(stream), std::move(connection)});
    return 0;
}

Dimensions APFeedStrList::user_dim() {
    Dimensions total{};
    if (const auto scope = hierarchy()) {
        for (const auto stream : host_.streamBeads(scope)) {
            if (const auto destination = selectDestination(stream)) {
                const auto result = dim_connection(scope, stream, destination);
                total.counts = add(total.counts, result.counts);
                if (result.error != 0) {
                    total.error = result.error;
                }
            }
        }
    }
    if (entries_.capacity() < 5) {
        entries_.reserve(5);
    }
    return total;
}

SolverError APFeedStrList::user_ini() {
    if (!entries_.empty()) {
        host_.diagnostic(DiagnosticChannel::Assertion, 0,
                         "!! APFeedStrList::user_ini: Stream list is not empty");
    }
    host_.resetBlockCounts();
    if (!makeConnections_) {
        return 0;
    }

    SolverError error{};
    if (const auto scope = hierarchy()) {
        for (const auto stream : host_.streamBeads(scope)) {
            if (const auto destination = selectDestination(stream)) {
                error = ini_connection(scope, stream, destination);
            }
        }
    } else {
        host_.diagnostic(DiagnosticChannel::History, 0,
            "!! APFeedStrList::user_ini: Unable to locate a hierarchy block named: " +
            host_.containerName());
    }
    return error;
}

SolverError APFeedStrList::user_de_ini() {
    host_.accessMatrix();
    SolverError error{};
    const auto range = host_.matrixRange();
    if (range.first.jacobian <= range.last.jacobian) {
        for (auto& entry : entries_) {
            entry.connection->deinitialize(error);
            entry.connection.reset();
        }
        entries_.clear();
    }
    host_.baseUserDeinitialize(error);
    return error;
}

SolverError APFeedStrList::user_pat() const noexcept {
    return 0;
}

SolverError APFeedStrList::user_res() const {
    SolverError error{};
    if (entries_.empty()) {
        return error;
    }

    host_.accessMatrix();
    const auto start = host_.matrixRange().first.equations;
    MatrixIndex end = start;
    for (const auto& entry : entries_) {
        entry.connection->residual(error);
        end = narrow(std::int64_t{end} + entry.connection->counts().equations);
    }
    for (std::int64_t row = start; row < end; ++row) {
        const auto index = static_cast<MatrixIndex>(row);
        host_.updateResidualStatus(index, host_.equationResidual(index));
    }
    return error;
}

SolverError APFeedStrList::user_jac() const {
    SolverError error{};
    for (const auto& entry : entries_) {
        entry.connection->jacobian(error);
    }
    return error;
}

bool APFeedStrList::check_integrity() const {
    bool valid = host_.baseCheckIntegrity();
    if (!isof_type(blockType)) {
        host_.diagnostic(DiagnosticChannel::History, 0, "Type not STRLST.  CHECK FAILURE");
        valid = false;
    }
    Counts sum{};
    for (const auto& entry : entries_) {
        sum = add(sum, entry.connection->counts());
    }
    const auto actual = host_.blockCounts();
    const auto compare = [this, &valid](std::string_view label, MatrixIndex stored, MatrixIndex counted) {
        if (stored != counted) {
            host_.diagnostic(DiagnosticChannel::History, 0, name_ + ": Number of " +
                std::string(label) + " in block (" + std::to_string(stored) +
                ") != sum of connection " + std::string(label) + " (" + std::to_string(counted) + ")");
            valid = false;
        }
    };
    compare("vars", actual.variables, sum.variables);
    compare("eqns", actual.equations, sum.equations);
    compare("jac elems", actual.jacobian, sum.jacobian);

    if (!entries_.empty()) {
        host_.diagnostic(DiagnosticChannel::History, 0, name_ + ": Checking Connections");
    }
    for (std::size_t index = 0; index < entries_.size(); ++index) {
        host_.diagnostic(DiagnosticChannel::History, 0, name_ + ": Connection " + std::to_string(index) + " ");
        const auto ok = entries_[index].connection->checkIntegrity();
        host_.diagnostic(DiagnosticChannel::History, 0, ok ? "is OK" : "is NOT OK");
        valid = valid && ok;
    }
    return valid;
}

} // namespace aspen::feed
