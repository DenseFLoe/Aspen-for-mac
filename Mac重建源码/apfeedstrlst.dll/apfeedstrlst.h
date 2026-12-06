#ifndef APFEEDSTRLST_H
#define APFEEDSTRLST_H

#include <cstdint>
#include <memory>
#include <span>
#include <string>
#include <string_view>
#include <vector>

namespace aspen::feed {

using Bead = std::int64_t;
using SolverError = std::int64_t;
using ObjectId = std::uintptr_t;
using HierarchyId = ObjectId;
using BlockId = ObjectId;
using PortId = ObjectId;
using MatrixIndex = std::int32_t;

struct Counts {
    MatrixIndex variables{};
    MatrixIndex equations{};
    MatrixIndex jacobian{};
    bool operator==(const Counts&) const = default;
};

struct Dimensions {
    Counts counts{};
    SolverError error{};
};

struct MatrixRange {
    Counts first;
    Counts last;
};

struct StreamEndpoints {
    Bead from{};
    Bead to{};
};

struct Attributes {
    std::string description;
};

enum class DiagnosticChannel { History, Assertion, Detail };

class ConnectionManager {
public:
    virtual ~ConnectionManager() = default;

    // AMF manager operations at vtable offsets 0x50, 0x40, 0x48.
    virtual void beginChange() noexcept = 0;
    virtual void priorityChanged() noexcept = 0;
    virtual void endChange() noexcept = 0;
};

class Connection {
public:
    // Releases the solver connection using the host's ownership protocol.
    virtual ~Connection() = default;

    virtual void attachToContainer() = 0;
    virtual void setDiagnosticLevel(int level) = 0;
    virtual void setHierarchyLevel(int level) noexcept = 0;
    virtual int basePriority() const noexcept = 0;
    virtual void setPriority(int priority) noexcept = 0;
    virtual ConnectionManager* manager() const noexcept = 0;
    virtual void setEnabled(bool enabled) noexcept = 0;
    virtual Dimensions dimension() = 0;
    virtual SolverError initialize(Counts first) = 0;
    virtual void deinitialize(SolverError& error) noexcept = 0;
    virtual Counts counts() const noexcept = 0;
    virtual void move(Counts delta) noexcept = 0;
    virtual bool referencesBlock(BlockId block) const noexcept = 0;
    virtual bool checkIntegrity() const = 0;
    virtual void residual(SolverError& error) = 0;
    virtual void jacobian(SolverError& error) = 0;
};

class ContainerCallback {
public:
    virtual ~ContainerCallback() = default;
    virtual bool isOfType(std::string_view type) const = 0;
};

class APFeedStrList;

// One adapter per block. The adapter outlives the list and its connections.
// Zero denotes a missing hierarchy, block, port or bead. Port and equation indices
// passed to the adapter are one-based. Solver failures use SolverError.
class Host {
public:
    virtual ~Host() = default;

    virtual bool baseIsOfType(std::string_view type) const = 0;
    virtual void baseAttributes(Attributes& attributes) const = 0;
    virtual void registerContainer(ContainerCallback& callback) = 0;
    virtual bool baseCheckIntegrity() const = 0;
    virtual int hierarchyLevel() const noexcept = 0;
    virtual int diagnosticLevel() const = 0;
    virtual void diagnostic(DiagnosticChannel channel, int level, std::string_view text) const noexcept = 0;

    virtual std::string containerName() const = 0;
    virtual HierarchyId topHierarchy() const = 0;
    virtual HierarchyId findHierarchy(HierarchyId top, std::string_view name) const = 0;
    virtual std::vector<Bead> streamBeads(HierarchyId hierarchy) const = 0;
    virtual StreamEndpoints endpoints(Bead stream) const = 0;
    virtual std::string modelId(Bead block) const = 0;
    virtual Bead firstListedOutput(Bead block) const = 0;
    virtual bool isConnectionBead(Bead block) const = 0;
    virtual bool isOpen(Bead block) const = 0;
    virtual int streamClass(Bead stream) const = 0;
    virtual std::int64_t substreamFlags(Bead block) const = 0;
    virtual Bead outputStream(Bead connectionBead, int index) const = 0;
    virtual std::string streamId(Bead stream) const = 0;
    virtual std::string relativeStreamName(HierarchyId hierarchy, Bead stream) const = 0;
    virtual std::string relativeBlockName(HierarchyId hierarchy, Bead block) const = 0;
    virtual BlockId findBlock(std::string_view name) const = 0;
    virtual bool blockIsOfType(BlockId block, std::string_view type) const = 0;
    virtual std::string blockName(BlockId block) const = 0;
    virtual PortId blockStreamInlet(BlockId block, std::string_view streamId) const = 0;
    virtual bool canQueryBlockStreamInlet(BlockId block) const = 0;
    virtual int portCount(BlockId block) const = 0;
    virtual PortId port(BlockId block, int index) const = 0;
    virtual int portDirection(PortId port) const = 0;
    virtual std::string portName(PortId port) const = 0;
    virtual std::unique_ptr<Connection> makeConnection(std::string_view name,
                                                        PortId inlet, PortId outlet,
                                                        std::int32_t streamBead) = 0;
    virtual void connectionAdded(Connection& connection) noexcept = 0;

    // The original treats any nonzero AMFEOBlockImpl::state() as instantiated.
    virtual bool isInstantiated() const noexcept = 0;
    virtual Counts blockCounts() const = 0;
    // Inclusive first and last solver offsets. An empty span ends before its first offset.
    virtual MatrixRange matrixRange() const noexcept = 0;
    virtual void resetBlockCounts() noexcept = 0;
    virtual void adjustBlockEnd(Counts delta) noexcept = 0;
    virtual void shiftBlockRange(Counts delta) noexcept = 0;
    virtual void matrixBeforeResize(Counts delta) noexcept = 0;
    virtual void matrixAfterResize(Counts delta) noexcept = 0;
    virtual Dimensions dimensionBlock(APFeedStrList& list) = 0;
    virtual void deinitializeBlock(APFeedStrList& list, SolverError& error) = 0;
    virtual void initializeBlock(APFeedStrList& list, Counts first, SolverError& error) = 0;
    virtual void baseUserDeinitialize(SolverError& error) = 0;

    virtual void accessMatrix() const = 0;
    virtual void setEquationOwner(MatrixIndex row, APFeedStrList& list) noexcept = 0;
    virtual double equationResidual(MatrixIndex row) const = 0;
    virtual void updateResidualStatus(MatrixIndex row, double residual) = 0;
};

class __attribute__((visibility("default"))) APFeedStrList {
public:
    APFeedStrList(Host& host, std::string_view name, int reserve = 0);
    virtual ~APFeedStrList();

    APFeedStrList(const APFeedStrList&) = delete;
    APFeedStrList& operator=(const APFeedStrList&) = delete;

    void set_included(bool included) noexcept;
    virtual bool isof_type(std::string_view type) const;
    void inq_attr(Attributes& attributes) const;
    bool register_container(ContainerCallback& callback);

    int num_connections() const noexcept;
    Connection* inq_connection(int index) const noexcept;
    std::int32_t stream_bead(int index) const noexcept;
    void add_connections(std::span<Connection* const> connections) const;
    void remove(int index) const;
    void remove(std::string_view name) const;
    void remove_all() const;

    void move(Counts delta) noexcept;
    void notifyBlockDelete(BlockId block) noexcept;
    void update_conn_priorities() noexcept;
    void disable_connections() noexcept;
    void enable_connections() noexcept;
    void set_make_connections(bool make);
    bool check_integrity() const;

    Dimensions user_dim();
    SolverError user_ini();
    SolverError user_de_ini();
    SolverError user_pat() const noexcept;
    SolverError user_res() const;
    SolverError user_jac() const;

private:
    struct Entry {
        std::int32_t stream;
        std::unique_ptr<Connection> connection;
    };

    struct Ports {
        std::string streamName;
        std::string destinationName;
        BlockId destination{};
        BlockId source{};
        PortId inlet{};
        PortId outlet{};
        SolverError error{};
    };

    [[gnu::visibility("hidden")]] HierarchyId hierarchy();
    [[gnu::visibility("hidden")]] Bead selectDestination(Bead stream) const;
    [[gnu::visibility("hidden")]]
    Ports resolvePorts(HierarchyId hierarchy, Bead stream, Bead destination, bool initializing) const;
    [[gnu::visibility("hidden")]]
    std::unique_ptr<Connection> newConnection(std::string_view name, const Ports& ports, Bead stream);
    [[gnu::visibility("hidden")]] Dimensions dim_connection(HierarchyId hierarchy, Bead stream, Bead destination);
    [[gnu::visibility("hidden")]] SolverError ini_connection(HierarchyId hierarchy, Bead stream, Bead destination);
    [[gnu::visibility("hidden")]] void removeFromMatrix(std::vector<Entry>::iterator entry) noexcept;
    [[gnu::visibility("hidden")]] void setConnectionsEnabled(bool enabled) noexcept;

    Host& host_;
    std::string name_;
    std::vector<Entry> entries_;
    bool makeConnections_{};
};

} // namespace aspen::feed

#endif
