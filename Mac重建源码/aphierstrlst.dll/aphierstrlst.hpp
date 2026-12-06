#pragma once

#include <array>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <string>
#include <string_view>
#include <vector>

namespace aphierstrlst {

using Bead = std::int32_t;
using Status = std::int64_t;
using MatrixIndices = std::array<std::int32_t, 3>; // Variables, equations, Jacobian entries.
struct Block;
struct Container;
struct Port;
struct ContainerCallback;

enum class PortDirection { inlet = 1, outlet = 2 };

struct IntegerPlex {
    const std::byte* bytes;
    std::size_t size;
    std::int64_t zero_offset; // Byte offset of ib0 from bytes, which can be negative.
};

class APHierStrList;

class StreamCursor {
public:
    // The adapter ends the hierarchy enumeration when this cursor is destroyed.
    virtual ~StreamCursor() = default;
    virtual bool next(Bead& stream) = 0;
};

class ConnectionManager {
public:
    virtual ~ConnectionManager() = default;
    virtual void before_connection_change() = 0;        // Windows interface slot +0x50.
    virtual void after_priority_change() = 0;           // Windows interface slot +0x40.
    virtual void after_connection_change() = 0;         // Windows interface slot +0x48.
};

class StreamConnection {
public:
    // The adapter owns the native stream connection and performs its destruction here.
    virtual ~StreamConnection() = default;
    virtual void bind_to_container() = 0;
    virtual void set_diagnostic_level(int level) = 0;
    virtual MatrixIndices dimension(Status& status) = 0;
    virtual void initialize(MatrixIndices first, Status& status) = 0;
    virtual void deinitialize(Status& status) = 0;
    virtual MatrixIndices counts() const = 0;
    virtual void move(MatrixIndices delta) = 0;
    virtual int state() const = 0;
    virtual bool check_integrity() const = 0;
    virtual bool references_block(const Block&) const = 0;
    virtual bool references_port(const Port&) const = 0;
    virtual ConnectionManager* manager() const = 0;
    virtual int base_priority() const = 0;
    virtual void set_priority(int priority) = 0;
    virtual void set_hierarchy_level(int level) = 0;
    virtual void set_enabled(bool enabled) = 0;
    virtual void copy(Status& status) = 0;
    virtual void residual(Status& status) = 0;
    virtual void jacobian(Status& status) = 0;
};

class Host {
public:
    // Required adapter. It must outlive its lists and their connections.
    virtual ~Host() = default;
    virtual std::string hierarchy_name() const = 0;
    virtual Container* top_container() const = 0;
    virtual Container* find_container(Container* top, std::string_view name) const = 0;
    virtual std::unique_ptr<StreamCursor> begin_streams(Container&) = 0;
    virtual std::int64_t locate_stream(Bead stream) const = 0;
    virtual IntegerPlex integer_plex() const = 0;
    virtual Bead resolve_origin(Bead source) const = 0;
    virtual Container* block_container(std::int64_t bead) const = 0;
    virtual bool is_connection_block(std::int64_t bead) const = 0;
    virtual bool block_is_open(Bead block) const = 0;
    virtual std::int64_t stream_class(Bead stream) const = 0;
    virtual std::int64_t substream_flags(Bead block) const = 0;
    virtual Bead first_inlet_stream(std::int64_t block) const = 0;
    virtual std::string stream_id(Bead stream) const = 0;
    virtual std::string relative_block_name(Container&, Bead block) const = 0;
    virtual std::string unclashed_stream_name(Container&, Bead stream) const = 0;
    virtual const Block* find_block(std::string_view name) const = 0;
    virtual bool has_block(std::string_view name) const = 0;
    virtual std::string_view block_name(const Block&) const = 0;
    virtual std::string_view port_name(const Port&) const = 0;
    virtual bool is_rto_block(const Block&) const = 0;
    virtual const Port* stream_port(const Block&, std::string_view id, PortDirection direction) const = 0;
    virtual int port_count(const Block&) const = 0;
    virtual const Port* indexed_port(const Block&, int index) const = 0;
    virtual const Port* named_port(const Block&, std::string_view name) const = 0;
    // For copy_port the Windows constructor takes ports only, represented by a null identity.
    virtual std::unique_ptr<StreamConnection> make_connection(
        const std::string* id, const Port& inlet, const Port& outlet, Bead stream) = 0;
    virtual void on_add_connection(StreamConnection&) = 0;
    virtual int hierarchy_level() const = 0;
    virtual int diagnostic_level() const = 0;
    virtual int block_state() const = 0;
    virtual bool base_is_of_type(std::string_view type) const = 0;
    virtual bool base_check_integrity() const = 0;
    virtual bool callback_is_of_type(ContainerCallback&, std::string_view type) const = 0;
    virtual void base_register_container(ContainerCallback&) = 0;
    virtual void get_matrix() = 0;
    virtual void set_equation_owner(std::int32_t equation, const APHierStrList&) = 0;
    virtual void update_residual_status(std::int32_t equation) = 0;
    virtual void base_user_deinitialize(Status& status) = 0;
    virtual void before_structural_edit(MatrixIndices delta) = 0;
    virtual void after_structural_edit(MatrixIndices delta) = 0;
    // These callbacks model the outer matrix-citizen calls used by set_make_connections.
    virtual MatrixIndices dimension_block(APHierStrList&, Status& status) = 0;
    virtual void deinitialize_block(APHierStrList&, Status& status) = 0;
    virtual void initialize_block(APHierStrList&, MatrixIndices first, Status& status) = 0;
    virtual void diagnostic(std::string_view message) = 0;
    virtual void print_diagnostic(int level, std::string_view message) = 0;
};

class __attribute__((visibility("default"))) APHierStrList final {
public:
    APHierStrList(Host& host, std::string name, int initial_capacity = 0);
    ~APHierStrList();
    APHierStrList(const APHierStrList&) = delete;
    APHierStrList& operator=(const APHierStrList&) = delete;

    void destroy();
    bool is_of_type(std::string_view type) const;
    std::string_view description() const noexcept;
    void set_included(bool value) const noexcept;
    bool register_container(ContainerCallback* callback);
    std::size_t num_connections() const noexcept;
    StreamConnection* inq_connection(int index) const noexcept; // Zero-based.
    Bead stream_bead(int index) const noexcept;                 // One-based.
    void add_connections(const std::vector<StreamConnection*>& connections);
    void remove(int index);
    void remove(std::string_view name);
    void remove_all();

    MatrixIndices user_dim(Status& status);
    void user_ini(MatrixIndices first, Status& status);
    void user_de_ini(Status& status);
    void user_pat(Status& status) const noexcept;
    void user_res(Status& status);
    void user_jac(Status& status);
    MatrixIndices matrix_counts() const;
    void move(MatrixIndices delta);
    bool check_integrity() const;
    bool notify_block_delete(const Block&);
    bool notify_port_delete(const Port&);
    void set_make_connections(bool enabled);
    void disable_connections();
    void enable_connections();
    void update_conn_priorities();
    void copy_port(const Block& inlet_block, std::string_view inlet_name,
                   const Block& outlet_block, std::string_view outlet_name, int flags, Status& status);

private:
    struct DmsStreamRecord {
        std::int64_t raw_source;
        Bead source;
        Bead destination;
    };
    struct StreamEntry {
        Bead bead;
        std::unique_ptr<StreamConnection> connection;
    };
    struct StreamEndpoints {
        std::string id;
        const Port* inlet = nullptr;
        const Port* outlet = nullptr;
        const Block* inlet_block = nullptr;
        const Block* outlet_block = nullptr;
    };
    enum class Phase { dimension, initialize };

    __attribute__((visibility("hidden"))) Container* select_container();
    __attribute__((visibility("hidden"))) DmsStreamRecord read_stream_record(Bead stream) const;
    __attribute__((visibility("hidden"))) StreamEndpoints resolve_ports(
        Container&, Bead stream, Bead destination, Bead source, Status& status);
    __attribute__((visibility("hidden"))) MatrixIndices process_streams(Phase, Status& status);
    __attribute__((visibility("hidden"))) MatrixIndices dim_connection(
        Container&, Bead stream, Bead destination, Bead source, Status& status);
    __attribute__((visibility("hidden"))) void ini_connection(
        Container&, Bead stream, Bead destination, Bead source, Status& status);
    __attribute__((visibility("hidden"))) bool remove_from_matrix(std::size_t index);
    __attribute__((visibility("hidden"))) void set_connections_enabled(bool enabled);
    __attribute__((visibility("hidden"))) void unsupported(const char* operation, int line);

    Host& host_;
    std::string name_;
    std::vector<StreamEntry> connections_;
    MatrixIndices first_{1, 1, 1};
    MatrixIndices last_{};
    bool make_connections_ = false;
    bool hierarchy_resolved_ = true;
};

} // namespace aphierstrlst
