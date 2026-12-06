#include "aphierstrlst.hpp"

#include <algorithm>
#include <cstdio>
#include <cstring>
#include <limits>
#include <stdexcept>
#include <utility>

namespace aphierstrlst {
namespace {

std::int32_t matrix_index(std::int64_t value)
{
    if (value < std::numeric_limits<std::int32_t>::min() ||
        value > std::numeric_limits<std::int32_t>::max()) {
        throw std::overflow_error("APHierStrList matrix index");
    }
    return static_cast<std::int32_t>(value);
}

MatrixIndices add(MatrixIndices a, MatrixIndices b)
{
    for (std::size_t axis = 0; axis < a.size(); ++axis) {
        a[axis] = matrix_index(static_cast<std::int64_t>(a[axis]) + b[axis]);
    }
    return a;
}

MatrixIndices subtract(MatrixIndices a, MatrixIndices b)
{
    for (std::size_t axis = 0; axis < a.size(); ++axis) {
        a[axis] = matrix_index(static_cast<std::int64_t>(a[axis]) - b[axis]);
    }
    return a;
}

constexpr MatrixIndices one{1, 1, 1};

void set_priority(StreamConnection& connection, int level, std::size_t index)
{
    connection.set_hierarchy_level(level);
    const auto base = static_cast<std::int64_t>(connection.base_priority());
    connection.set_priority(matrix_index(base - 50000 + static_cast<std::int64_t>(index)));
}

} // namespace

APHierStrList::APHierStrList(Host& host, std::string name, int initial_capacity)
    : host_(host), name_(std::move(name))
{
    if (initial_capacity < 0) {
        throw std::length_error("APHierStrList negative capacity");
    }
    connections_.reserve(static_cast<std::size_t>(initial_capacity == 0 ? 128 : initial_capacity));
}

APHierStrList::~APHierStrList() = default;

void APHierStrList::destroy()
{
    if (host_.block_state() != 0) {
        std::fputs("Assertion failed in aphierstrlst.cpp:773: !! APHierStrList::Destroy(): "
                   "Trying to destroy an ini'd block.\n", stderr);
    }
    // The Mac object remains owned by its caller. Release connections in enumeration order.
    for (auto& entry : connections_) {
        entry.connection.reset();
    }
    connections_.clear();
    last_ = subtract(first_, one);
}

bool APHierStrList::is_of_type(std::string_view type) const
{
    return type == "STRLST" || host_.base_is_of_type(type);
}

std::string_view APHierStrList::description() const noexcept
{
    return "Aspen Plus Stream Connection Block";
}

void APHierStrList::set_included(bool) const noexcept
{
    // RVA 0x2210 is a single returning instruction.
}

bool APHierStrList::register_container(ContainerCallback* callback)
{
    if (callback && host_.callback_is_of_type(*callback, "AMFEOConnBlockCallback")) {
        host_.base_register_container(*callback);
        return true;
    }
    host_.diagnostic("!! APHierStrList::register_container: Unable to register stream connection block.");
    return false;
}

std::size_t APHierStrList::num_connections() const noexcept
{
    return connections_.size();
}

StreamConnection* APHierStrList::inq_connection(int index) const noexcept
{
    if (index < 0 || static_cast<std::size_t>(index) >= connections_.size()) {
        return nullptr;
    }
    return connections_[static_cast<std::size_t>(index)].connection.get();
}

Bead APHierStrList::stream_bead(int index) const noexcept
{
    if (index < 1 || static_cast<std::size_t>(index) > connections_.size()) {
        return 0;
    }
    return connections_[static_cast<std::size_t>(index - 1)].bead;
}

void APHierStrList::unsupported(const char* operation, int line)
{
    std::fprintf(stderr, "Assertion '!! APHierStrList::%s: NOT IMPLEMENTED' failed in aphierstrlst.cpp:%d\n",
                 operation, line);
}

void APHierStrList::add_connections(const std::vector<StreamConnection*>&)
{
    unsupported("add_connections", 961);
}

void APHierStrList::remove(int)
{
    unsupported("remove", 966);
}

void APHierStrList::remove(std::string_view)
{
    unsupported("remove", 971);
}

void APHierStrList::remove_all()
{
    unsupported("remove_all", 976);
}

Container* APHierStrList::select_container()
{
    hierarchy_resolved_ = true;
    const auto name = host_.hierarchy_name();
    auto* top = host_.top_container();
    if (!name.empty()) {
        if (auto* found = host_.find_container(top, name)) {
            return found;
        }
        hierarchy_resolved_ = false;
    }
    return top;
}

APHierStrList::DmsStreamRecord APHierStrList::read_stream_record(Bead stream) const
{
    const auto location = host_.locate_stream(stream);
    const auto plex = host_.integer_plex();
    std::int64_t offset = 0;
    constexpr std::size_t record_size = 12;
    if (__builtin_mul_overflow(location, 8, &offset) ||
        __builtin_add_overflow(plex.zero_offset, offset, &offset) ||
        __builtin_add_overflow(offset, 16, &offset) || offset < 0 ||
        !plex.bytes || static_cast<std::uint64_t>(offset) > plex.size ||
        plex.size - static_cast<std::size_t>(offset) < record_size) {
        throw std::out_of_range("APHierStrList stream record outside integer PLEX");
    }
    const auto* record = plex.bytes + offset;
    DmsStreamRecord result{};
    std::memcpy(&result.raw_source, record, sizeof(result.raw_source));
    std::memcpy(&result.source, record, sizeof(result.source));
    std::memcpy(&result.destination, record + sizeof(result.raw_source), sizeof(result.destination));
    return result;
}

APHierStrList::StreamEndpoints APHierStrList::resolve_ports(
    Container& level, Bead stream, Bead destination, Bead source, Status& status)
{
    StreamEndpoints result{host_.stream_id(stream)};
    auto source_name = host_.relative_block_name(level, source);
    const auto* destination_level = host_.block_container(destination);
    const auto* source_level = host_.block_container(source);
    const auto* stream_level = host_.block_container(stream);
    bool across_levels = destination_level != &level || source_level != &level;
    const bool source_is_connection_block = source_level == &level && stream_level == &level &&
        host_.is_connection_block(source);

    std::string outlet_stream_id = result.id;
    if (source_level != stream_level) {
        const auto raw_source = read_stream_record(stream).raw_source;
        if (host_.is_connection_block(raw_source)) {
            outlet_stream_id = host_.stream_id(host_.first_inlet_stream(raw_source));
        }
    }

    const Block* destination_block = nullptr;
    std::string destination_name;
    if (across_levels || source_is_connection_block) {
        destination_name = host_.unclashed_stream_name(level, stream);
        destination_block = host_.find_block(destination_name);
    }
    if (!destination_block) {
        across_levels = false;
        destination_name = host_.relative_block_name(level, destination);
        destination_block = host_.find_block(destination_name);
    }

    const Block* source_block = nullptr;
    if (source_is_connection_block) {
        const auto inlet_stream = host_.first_inlet_stream(source);
        if (inlet_stream == 0) {
            return result;
        }
        source_name = host_.unclashed_stream_name(level, inlet_stream);
        source_block = host_.find_block(source_name);
    }
    if (!source_block) {
        source_block = host_.find_block(source_name);
    }
    if (!destination_block || !source_block) {
        return result;
    }
    if ((!hierarchy_resolved_ || &level == host_.top_container()) &&
        !host_.has_block(destination_name) && !host_.has_block(source_name)) {
        return result;
    }

    result.inlet_block = destination_block;
    result.outlet_block = source_block;
    const bool pass_through = across_levels || source_is_connection_block;
    if (pass_through) {
        result.inlet = host_.indexed_port(*destination_block, host_.port_count(*destination_block));
    } else if (host_.is_rto_block(*destination_block)) {
        result.inlet = host_.stream_port(*destination_block, result.id, PortDirection::inlet);
    } else {
        return result;
    }
    if (!result.inlet) {
        host_.diagnostic("!! Error connecting ASPEN PLUS streams:");
        if (pass_through) {
            host_.diagnostic("Cannot find inlet port on pass-thru block " + destination_name +
                             " for stream " + result.id + ".");
        } else {
            host_.diagnostic("Stream " + result.id + " is not attached to an inlet port on block " +
                             std::string(host_.block_name(*destination_block)) + ".");
        }
        ++status;
    }

    if (source_is_connection_block) {
        result.outlet = host_.indexed_port(*source_block, 1);
    } else if (host_.is_rto_block(*source_block)) {
        result.outlet = host_.stream_port(*source_block, outlet_stream_id, PortDirection::outlet);
    } else {
        return result;
    }
    if (!result.outlet) {
        host_.diagnostic("!! Error connecting ASPEN PLUS streams:");
        const std::string message = source_is_connection_block
            ? "Stream " + result.id + " is not attached to a port on block "
            : "Stream " + outlet_stream_id + " is not attached to an outlet port on block ";
        host_.diagnostic(message + std::string(host_.block_name(*source_block)) + ".");
        ++status;
    }
    return result;
}

MatrixIndices APHierStrList::process_streams(Phase phase, Status& status)
{
    MatrixIndices size{};
    auto* container = select_container();
    if (!container) {
        if (phase == Phase::initialize) {
            host_.diagnostic("!! APHierStrList::user_ini: Unable to locate a hierarchy block named: " +
                             host_.hierarchy_name());
        }
        return size;
    }

    auto cursor = host_.begin_streams(*container);
    if (!cursor) {
        throw std::runtime_error("APHierStrList unable to begin stream enumeration");
    }
    Bead stream = 0;
    // The Windows loop retains the boundary flag after a synthesized destination.
    bool boundary_seen = false;
    while (cursor->next(stream)) {
        const auto record = read_stream_record(stream);
        const auto source = host_.resolve_origin(record.source);
        auto destination = record.destination;
        if (destination == 0 &&
            (host_.block_container(source) != container || host_.is_connection_block(source))) {
            boundary_seen = true;
            destination = stream;
        }
        if (source == 0 || destination == 0 || !host_.block_is_open(source) ||
            (!boundary_seen && !host_.block_is_open(destination))) {
            continue;
        }
        if (host_.stream_class(stream) == 1 &&
            ((host_.substream_flags(source) & 1) != 0 ||
             (!boundary_seen && (host_.substream_flags(destination) & 1) != 0))) {
            continue;
        }

        Status connection_status = 0;
        if (phase == Phase::dimension) {
            size = add(size, dim_connection(*container, stream, destination, source, connection_status));
            if (connection_status != 0) {
                status = connection_status;
            }
        } else {
            ini_connection(*container, stream, destination, source, connection_status);
        }
    }
    return size;
}

MatrixIndices APHierStrList::dim_connection(
    Container& level, Bead stream, Bead destination, Bead source, Status& status)
{
    auto ports = resolve_ports(level, stream, destination, source, status);
    if (status != 0 || !ports.inlet || !ports.outlet) {
        return {};
    }
    auto connection = host_.make_connection(&ports.id, *ports.inlet, *ports.outlet, stream);
    if (!connection) {
        throw std::runtime_error("APHierStrList dimension requires a connection");
    }
    connection->bind_to_container();
    connection->set_diagnostic_level(host_.diagnostic_level());
    return connection->dimension(status);
}

void APHierStrList::ini_connection(
    Container& level, Bead stream, Bead destination, Bead source, Status& status)
{
    auto ports = resolve_ports(level, stream, destination, source, status);
    if (status != 0 || !ports.inlet || !ports.outlet) {
        return;
    }
    auto connection = host_.make_connection(&ports.id, *ports.inlet, *ports.outlet, stream);
    if (!connection) {
        throw std::runtime_error("APHierStrList initialize requires a connection");
    }
    if (connections_.size() == connections_.capacity()) {
        connections_.reserve(connections_.size() + std::max<std::size_t>(1, connections_.size() / 2));
    }
    connection->bind_to_container();
    const int diagnostic_level = host_.diagnostic_level();
    connection->set_diagnostic_level(diagnostic_level);
    set_priority(*connection, host_.hierarchy_level(), connections_.size());
    const auto suffix = diagnostic_level >= 8 ? ":" : "";
    host_.print_diagnostic(6, "Creating connection equations for stream " + ports.id + suffix + "\n");
    const auto inlet_qualified = std::string(host_.block_name(*ports.inlet_block)) + "." +
        std::string(host_.port_name(*ports.inlet)) + ".STR";
    const auto outlet_qualified = std::string(host_.block_name(*ports.outlet_block)) + "." +
        std::string(host_.port_name(*ports.outlet)) + ".STR";
    host_.print_diagnostic(8, "  connecting ports " + inlet_qualified + " and " + outlet_qualified + "\n");
    const auto start = add(last_, one);
    connection->initialize(start, status);
    const auto counts = connection->counts();
    const auto new_last = add(last_, counts);
    for (std::int64_t eq = start[1]; eq <= new_last[1]; ++eq) {
        host_.set_equation_owner(static_cast<std::int32_t>(eq), *this);
    }
    last_ = new_last;
    if (status != 0) {
        host_.diagnostic("Unable to connect " + inlet_qualified + " and " + outlet_qualified +
                         ", connection ignored.");
        return;
    }
    host_.on_add_connection(*connection);
    connections_.push_back({stream, std::move(connection)});
}

MatrixIndices APHierStrList::user_dim(Status& status)
{
    status = 0;
    return process_streams(Phase::dimension, status);
}

void APHierStrList::user_ini(MatrixIndices first, Status& status)
{
    status = 0;
    if (!connections_.empty()) {
        std::fputs("Assertion '!! APHierStrList::user_ini: Stream list is not empty' "
                   "failed in aphierstrlst.cpp:574\n", stderr);
        status = 1;
        return;
    }
    const auto last = subtract(first, one);
    first_ = first;
    last_ = last;
    if (make_connections_) {
        process_streams(Phase::initialize, status);
    }
}

void APHierStrList::user_de_ini(Status& status)
{
    host_.get_matrix();
    if (first_[2] <= last_[2]) {
        for (auto& entry : connections_) {
            Status ignored = 0;
            entry.connection->deinitialize(ignored);
            entry.connection.reset();
        }
        connections_.clear();
    }
    host_.base_user_deinitialize(status);
}

void APHierStrList::user_pat(Status& status) const noexcept
{
    status = 0;
}

void APHierStrList::user_res(Status& status)
{
    status = 0;
    if (connections_.empty()) {
        return;
    }
    host_.get_matrix();
    std::int64_t end = first_[1];
    for (auto& entry : connections_) {
        entry.connection->residual(status);
        end += entry.connection->counts()[1];
    }
    for (std::int64_t eq = first_[1]; eq < end; ++eq) {
        host_.update_residual_status(matrix_index(eq));
    }
}

void APHierStrList::user_jac(Status& status)
{
    status = 0;
    for (auto& entry : connections_) {
        entry.connection->jacobian(status);
    }
}

MatrixIndices APHierStrList::matrix_counts() const
{
    return add(subtract(last_, first_), one);
}

void APHierStrList::move(MatrixIndices delta)
{
    const auto new_first = add(first_, delta);
    const auto new_last = add(last_, delta);
    MatrixIndices positive{}, negative{};
    for (std::size_t axis = 0; axis < delta.size(); ++axis) {
        positive[axis] = std::max(delta[axis], 0);
        negative[axis] = std::min(delta[axis], 0);
    }
    for (auto entry = connections_.rbegin(); entry != connections_.rend(); ++entry) {
        entry->connection->move(positive);
    }
    for (auto& entry : connections_) {
        entry.connection->move(negative);
    }
    first_ = new_first;
    last_ = new_last;
}

bool APHierStrList::check_integrity() const
{
    bool valid = host_.base_check_integrity();
    MatrixIndices total{};
    for (const auto& entry : connections_) {
        total = add(total, entry.connection->counts());
    }
    const auto expected = matrix_counts();
    constexpr std::array<const char*, 3> quantities{"vars", "eqns", "jac elems"};
    for (std::size_t axis = 0; axis < expected.size(); ++axis) {
        if (expected[axis] != total[axis]) {
            host_.diagnostic(name_ + ": Number of " + quantities[axis] + " in block (" +
                             std::to_string(expected[axis]) + ") != sum of connection " +
                             quantities[axis] + " (" + std::to_string(total[axis]) + ")");
            valid = false;
        }
    }
    if (!connections_.empty()) {
        host_.diagnostic(name_ + ": Checking Connections");
    }
    for (std::size_t index = 0; index < connections_.size(); ++index) {
        const bool ok = connections_[index].connection->check_integrity();
        host_.diagnostic(name_ + ": Connection " + std::to_string(index) +
                         (ok ? " is OK" : " is NOT OK"));
        valid = valid && ok;
    }
    return valid;
}

bool APHierStrList::remove_from_matrix(std::size_t index)
{
    auto& connection = connections_[index].connection;
    if (connection->state() == 0) {
        // The original leaves the iterator at the same item. The Mac API returns a failure.
        host_.diagnostic("APHierStrList cannot remove a referenced connection in state zero.");
        return false;
    }
    const auto counts = connection->counts();
    const auto delta = subtract({}, counts);
    const auto new_last = subtract(last_, counts);
    host_.before_structural_edit(delta);
    Status ignored = 0;
    connection->deinitialize(ignored);
    connection.reset();
    connections_.erase(connections_.begin() + static_cast<std::ptrdiff_t>(index));
    for (std::size_t following = index; following < connections_.size(); ++following) {
        connections_[following].connection->move(delta);
    }
    last_ = new_last;
    host_.after_structural_edit(delta);
    return true;
}

bool APHierStrList::notify_block_delete(const Block& block)
{
    for (std::size_t index = 0; index < connections_.size();) {
        if (!connections_[index].connection->references_block(block)) {
            ++index;
        } else if (!remove_from_matrix(index)) {
            return false;
        }
    }
    return true;
}

bool APHierStrList::notify_port_delete(const Port& port)
{
    for (std::size_t index = 0; index < connections_.size();) {
        if (!connections_[index].connection->references_port(port)) {
            ++index;
        } else if (!remove_from_matrix(index)) {
            return false;
        }
    }
    return true;
}

void APHierStrList::update_conn_priorities()
{
    const int level = host_.hierarchy_level();
    for (std::size_t i = 0; i < connections_.size(); ++i) {
        auto& connection = *connections_[i].connection;
        auto* manager = connection.manager();
        if (manager) {
            manager->before_connection_change();
        }
        set_priority(connection, level, i);
        if (manager) {
            manager->after_priority_change();
            manager->after_connection_change();
        }
    }
}

void APHierStrList::set_connections_enabled(bool enabled)
{
    (void)host_.hierarchy_level();
    for (auto& entry : connections_) {
        auto& connection = *entry.connection;
        auto* manager = connection.manager();
        if (manager) {
            manager->before_connection_change();
        }
        connection.set_enabled(enabled);
        if (manager) {
            manager->after_connection_change();
        }
    }
}

void APHierStrList::disable_connections()
{
    set_connections_enabled(false);
}

void APHierStrList::enable_connections()
{
    set_connections_enabled(true);
}

void APHierStrList::set_make_connections(bool enabled)
{
    if (make_connections_ == enabled) {
        return;
    }
    make_connections_ = enabled;
    if (host_.block_state() == 0) {
        return;
    }

    Status status = 0;
    MatrixIndices desired{};
    if (enabled) {
        desired = host_.dimension_block(*this, status);
        if (status != 0) {
            host_.diagnostic("!! APHierStrList::set_make_connections(): Error determining size of "
                             "Stream Connection Block. Can not make streams.");
            return;
        }
    }

    const auto delta = subtract(desired, matrix_counts());
    host_.before_structural_edit(delta);
    const auto old_start = first_;
    host_.deinitialize_block(*this, status);
    if (status != 0) {
        host_.diagnostic("!! APHierStrList::set_make_connections(): Error de-instantiating the Stream Connection Block.");
    }
    host_.initialize_block(*this, old_start, status);
    if (status != 0) {
        host_.diagnostic("!! APHierStrList::set_make_connections(): Error instantiating the Stream Connection Block.");
    }
    if (enabled && status != 0) {
        host_.diagnostic("!! APHierStrList::set_make_connections(): Error determining the size of the Stream Connection Block.");
    }
    host_.after_structural_edit(enabled ? subtract(matrix_counts(), desired) : delta);
}

void APHierStrList::copy_port(const Block& inlet_block, std::string_view inlet_name,
                             const Block& outlet_block, std::string_view outlet_name, int, Status& status)
{
    const auto* inlet = host_.named_port(inlet_block, inlet_name);
    if (!inlet) {
        host_.diagnostic("!! RTOConnList::copy_port. Fatal error: unable to get port " + std::string(inlet_name) +
                         " from block " + std::string(host_.block_name(inlet_block)));
        return;
    }
    const auto* outlet = host_.named_port(outlet_block, outlet_name);
    if (!outlet) {
        host_.diagnostic("!! RTOConnList::copy_port. Fatal error: unable to get port " + std::string(outlet_name) +
                         " from block " + std::string(host_.block_name(outlet_block)));
        return;
    }
    auto connection = host_.make_connection(nullptr, *inlet, *outlet, 0);
    if (!connection) {
        throw std::runtime_error("APHierStrList copy_port requires a connection");
    }
    connection->bind_to_container();
    connection->copy(status);
}

} // namespace aphierstrlst
