#include "apstorage.h"

#include <algorithm>
#include <array>
#include <cstring>
#include <memory>
#include <new>
#include <unordered_set>
#include <vector>

namespace {

using Ref = APStorageReference;
using Result = APStorageResult;

struct Handle;

struct Binding {
    APStorageHost host{};
    Handle *handles = nullptr;
};

struct Handle {
    Binding *owner;
    Ref reference;
    uint32_t references;
    Handle *next = nullptr;
};

thread_local Binding binding;

void track(Handle *handle)
{
    handle->next = binding.handles;
    binding.handles = handle;
}

void invalidate_handles(Ref reference)
{
    for (Handle *handle = binding.handles; handle; handle = handle->next) {
        if (handle->reference == reference)
            handle->reference = 0;
    }
}


// PE RVAs 0x58f0, 0x5a70, 0x2390, 0x2aa0 and 0x2040.
constexpr size_t root_slot_offset = 0x1a0;
constexpr Ref root_table = 2;
constexpr uint32_t unset_mode = UINT32_MAX;
constexpr uint32_t object_mode = APSTG_READWRITE | APSTG_SHARE_EXCLUSIVE;
constexpr uint32_t root_mode = 0x42;
constexpr uint32_t create_mask = 0x04030010;
constexpr uint32_t open_mask = 0x04031010;
constexpr size_t max_depth = 256;
constexpr size_t max_links = 1048576;
constexpr char object_suffix[] = "_UOSB";
constexpr uint8_t root_class[16] = {
    0x90, 0x1a, 0x0e, 0xbe, 0xfd, 0xbc, 0xd2, 0x11,
    0x82, 0x3a, 0x00, 0xc0, 0x4f, 0x6e, 0x77, 0x1b
};

struct StorageRecord {
    uint8_t class_id[16];
    uint32_t mode;
    uint32_t removed;
    Ref first;
    uint32_t references;
    uint32_t name_words;
};

struct EntryRecord {
    Ref next;
    Ref previous;
    uint32_t type;
    uint32_t reserved;
    Ref target;
};

struct StreamRecord {
    Ref data;
    uint32_t data_words;
    uint32_t capacity;
    uint32_t length;
    uint32_t mode;
    uint32_t references;
    uint32_t removed;
    uint32_t name_words;
};

static_assert(sizeof(StorageRecord) == 0x28 && offsetof(StorageRecord, name_words) == 0x24);
static_assert(sizeof(EntryRecord) == 0x20 && offsetof(EntryRecord, target) == 0x18);
static_assert(offsetof(StreamRecord, name_words) == 0x20);
constexpr size_t stream_name_offset = 0x24;

template<class T>
bool load(Ref reference, size_t offset, T &value, size_t size = sizeof(T))
{
    const void *data = binding.host.locate(binding.host.context, reference, offset, size);
    if (!data)
        return false;
    std::memcpy(&value, data, size);
    return true;
}

template<class T>
bool save(Ref reference, size_t offset, const T &value, size_t size = sizeof(T))
{
    void *data = binding.host.locate(binding.host.context, reference, offset, size);
    if (!data)
        return false;
    std::memcpy(data, &value, size);
    return true;
}

bool load_stream(Ref reference, StreamRecord &record)
{
    return load(reference, 0, record, stream_name_offset);
}

bool save_stream(Ref reference, const StreamRecord &record)
{
    return save(reference, 0, record, stream_name_offset);
}

void free_record(Ref reference)
{
    binding.host.release(binding.host.context, reference);
}

Ref allocate_record(uint32_t words)
{
    Ref reference = 0;
    auto &host = binding.host;
    host.select_bead(host.context, 1);
    int status = host.allocate(host.context, words, &reference);
    host.select_bead(host.context, 0);
    return status == 0 ? reference : 0;
}

bool resize_record(Ref reference, uint32_t words)
{
    return binding.host.resize(binding.host.context, reference, words) == 0;
}

bool writable(uint32_t mode)
{
    return mode != unset_mode && (mode & 3) != 0;
}

bool valid_name(const char *name)
{
    return name && name[0] && strnlen(name, APSTG_NAME_CAPACITY) < APSTG_NAME_CAPACITY;
}

uint32_t name_words(const char *name)
{
    return static_cast<uint32_t>((std::strlen(name) + 3) / 4);
}

using Name = std::array<char, APSTG_NAME_CAPACITY + 1>;

bool read_name(Ref reference, size_t offset, uint32_t words, Name &name)
{
    if (words > APSTG_NAME_CAPACITY / 4)
        return false;
    name.fill(0);
    if (words == 0)
        return true;
    return load(reference, offset, name, words * 4);
}

Result copy_name(Ref reference, size_t offset, uint32_t words, char *name, size_t capacity)
{
    if (!name)
        return APSTG_OK;
    Name value{};
    if (!read_name(reference, offset, words, value))
        return APSTG_FAILURE;
    const size_t size = std::strlen(value.data()) + 1;
    if (capacity < size)
        return APSTG_INVALID_ARGUMENT;
    std::memcpy(name, value.data(), size);
    return APSTG_OK;
}

bool write_name(Ref reference, size_t offset, uint32_t words, const char *name)
{
    if (words == 0)
        return true;
    Name padded{};
    std::memcpy(padded.data(), name, std::strlen(name));
    return save(reference, offset, padded, words * 4);
}

struct FoundEntry {
    Ref reference = 0;
    EntryRecord record{};
};

Result find_entry(Ref first, const char *name, FoundEntry &entry)
{
    for (size_t count = 0; first && count < max_links; ++count) {
        EntryRecord node{};
        if (!load(first, 0, node))
            return APSTG_FAILURE;
        if (node.target) {
            Name candidate{};
            if (node.type == APSTG_STORAGE_ENTRY) {
                StorageRecord child{};
                if (!load(node.target, 0, child)
                    || !read_name(node.target, sizeof(child), child.name_words, candidate))
                    return APSTG_FAILURE;
            } else if (node.type == APSTG_STREAM_ENTRY) {
                StreamRecord child{};
                if (!load_stream(node.target, child)
                    || !read_name(node.target, stream_name_offset, child.name_words, candidate))
                    return APSTG_FAILURE;
            } else {
                return APSTG_FAILURE;
            }
            if (std::strcmp(candidate.data(), name) == 0) {
                entry = {first, node};
                return APSTG_OK;
            }
        }
        if (node.next == first)
            return APSTG_FAILURE;
        first = node.next;
    }
    return first ? APSTG_FAILURE : APSTG_NOT_FOUND;
}

enum class ActionType { invalidate_storage, invalidate_stream, release, reset_storage, reset_stream };

struct Action {
    ActionType type;
    Ref reference;
};

struct Traversal {
    std::unordered_set<Ref> visited;
    std::vector<Action> actions;
};

// 0x5cb0 and 0x5de0 walk the DMS entry list, with storage and stream
// records using different offsets for their mode, reference and removed flags.
bool collect_actions(Traversal &plan, Ref reference, bool restore, size_t depth)
{
    if (restore) {
        // The original tests ECX before calling DMS_LOCATI with the literal 0.
        if (static_cast<uint32_t>(reference) != 0)
            return true;
        reference = 0;
    }
    if (depth == max_depth || !plan.visited.insert(reference).second)
        return false;
    StorageRecord storage{};
    if (!load(reference, 0, storage))
        return false;
    if (restore)
        plan.actions.push_back({ActionType::reset_storage, reference});

    for (Ref current = storage.first; current;) {
        if (!plan.visited.insert(current).second || plan.visited.size() > max_links)
            return false;
        EntryRecord entry{};
        if (!load(current, 0, entry))
            return false;
        if (entry.target) {
            if (entry.type == APSTG_STORAGE_ENTRY) {
                if ((!restore && entry.target != static_cast<int32_t>(entry.target))
                    || !collect_actions(plan, entry.target, restore, depth + 1))
                    return false;
            } else if (entry.type == APSTG_STREAM_ENTRY) {
                StreamRecord stream{};
                if (!plan.visited.insert(entry.target).second || !load_stream(entry.target, stream))
                    return false;
                if (restore) {
                    plan.actions.push_back({ActionType::reset_stream, entry.target});
                } else {
                    plan.actions.push_back({ActionType::invalidate_stream, entry.target});
                    if (stream.references == 0) {
                        if (stream.data) {
                            if (!plan.visited.insert(stream.data).second)
                                return false;
                            plan.actions.push_back({ActionType::release, stream.data});
                        }
                        plan.actions.push_back({ActionType::release, entry.target});
                    }
                }
            } else {
                return false;
            }
        }
        if (!restore)
            plan.actions.push_back({ActionType::release, current});
        current = entry.next;
    }

    if (!restore) {
        plan.actions.push_back({ActionType::invalidate_storage, reference});
        if (storage.references == 0)
            plan.actions.push_back({ActionType::release, reference});
    }
    return true;
}

bool execute_actions(const Traversal &plan)
{
    constexpr uint32_t zero = 0;
    constexpr uint32_t one = 1;
    for (const auto &action : plan.actions) {
        Ref ref = action.reference;
        switch (action.type) {
        case ActionType::invalidate_storage:
            if (!save(ref, offsetof(StorageRecord, removed), one))
                return false;
            invalidate_handles(ref);
            break;
        case ActionType::invalidate_stream:
            if (!save(ref, offsetof(StreamRecord, removed), one))
                return false;
            invalidate_handles(ref);
            break;
        case ActionType::release:
            free_record(ref);
            break;
        case ActionType::reset_storage:
            if (!save(ref, offsetof(StorageRecord, mode), unset_mode)
                || !save(ref, offsetof(StorageRecord, references), zero))
                return false;
            break;
        case ActionType::reset_stream:
            if (!save(ref, offsetof(StreamRecord, mode), unset_mode)
                || !save(ref, offsetof(StreamRecord, references), zero))
                return false;
            break;
        }
    }
    return true;
}

bool read_root(Ref &root)
{
    return binding.host.locate && load(root_table, root_slot_offset, root);
}

bool detach_entry(Ref parent, const FoundEntry &entry)
{
    const auto &node = entry.record;
    if (node.next && !save(node.next, offsetof(EntryRecord, previous), node.previous))
        return false;
    if (node.previous)
        return save(node.previous, offsetof(EntryRecord, next), node.next);
    return save(parent, offsetof(StorageRecord, first), node.next);
}

bool valid_neighbors(const FoundEntry &entry)
{
    const auto &node = entry.record;
    EntryRecord neighbor{};
    if (node.next && (!load(node.next, 0, neighbor) || neighbor.previous != entry.reference))
        return false;
    if (node.previous && (!load(node.previous, 0, neighbor) || neighbor.next != entry.reference))
        return false;
    return true;
}

bool attach_entry(Ref parent, Ref entry, Ref target, uint32_t type)
{
    StorageRecord record{};
    if (!load(parent, 0, record))
        return false;
    EntryRecord link{record.first, 0, type, 0, target};
    if (!save(entry, 0, link))
        return false;
    if (record.first && !save(record.first, offsetof(EntryRecord, previous), entry))
        return false;
    return save(parent, offsetof(StorageRecord, first), entry);
}

} // namespace

struct APStorage : Handle {};

struct APStorageStream : Handle {
    uint32_t length;
    uint64_t position;
};

struct APStorageIterator : Handle {
    Ref first;
    Ref next_entry;
};

namespace {

template<class T>
bool owns(const T *handle)
{
    return handle && handle->owner == &binding && binding.host.locate;
}

template<class T>
uint32_t retain(T *handle)
{
    if (!owns(handle) || handle->references == UINT32_MAX)
        return 0;
    return ++handle->references;
}

template<class T>
uint32_t release(T *handle)
{
    if (!owns(handle))
        return 0;
    const uint32_t remaining = --handle->references;
    if (!remaining) {
        Handle **link = &binding.handles;
        while (*link != handle)
            link = &(*link)->next;
        *link = handle->next;
        delete handle;
    }
    return remaining;
}

Result storage_record(APStorage *storage, StorageRecord &record)
{
    if (!owns(storage))
        return APSTG_INVALID_ARGUMENT;
    if (!storage->reference || !load(storage->reference, 0, record) || record.removed) {
        storage->reference = 0;
        return APSTG_REVERTED;
    }
    return APSTG_OK;
}

Result stream_record(APStorageStream *stream, StreamRecord &record)
{
    if (!owns(stream))
        return APSTG_INVALID_ARGUMENT;
    if (!stream->reference || !load_stream(stream->reference, record) || record.removed) {
        stream->reference = 0;
        return APSTG_FAILURE;
    }
    return APSTG_OK;
}

Result check_parent(APStorage *parent, uint32_t mode, bool create, StorageRecord &record)
{
    Result status = storage_record(parent, record);
    if (status != APSTG_OK)
        return status == APSTG_REVERTED ? APSTG_FAILURE : status;
    if ((create || (mode & 3)) && !writable(record.mode))
        return APSTG_ACCESS_DENIED;
    if ((mode & (create ? create_mask : open_mask)) != APSTG_SHARE_EXCLUSIVE)
        return APSTG_INVALID_FLAG;
    return APSTG_OK;
}

Ref make_storage(const char *name, uint32_t mode, const uint8_t *class_id)
{
    StorageRecord record{};
    record.mode = mode;
    record.name_words = name_words(name);
    if (class_id)
        std::memcpy(record.class_id, class_id, sizeof(record.class_id));
    Ref reference = allocate_record(record.name_words + 11);
    if (reference && (!save(reference, 0, record)
                      || !write_name(reference, sizeof(record), record.name_words, name))) {
        free_record(reference);
        return 0;
    }
    return reference;
}

Result get_hierarchy(int32_t block, int32_t variant, APStorage **output,
                     std::array<int32_t, max_depth> &path, size_t depth);

bool find_parent(int32_t block, APStorage **parent)
{
    int32_t container = 0;
    if (binding.host.block_container(binding.host.context, block, &container) || !container)
        return false;
    std::array<int32_t, max_depth> path{};
    path[0] = block;
    (void)get_hierarchy(container, -1, parent, path, 1);
    return *parent != nullptr;
}

bool object_name(int32_t block, int32_t variant, const char *provided, Name &name)
{
    std::array<char, APSTG_NAME_CAPACITY> buffer{};
    if (!provided) {
        if (binding.host.block_name(binding.host.context, block, buffer.data(), buffer.size()))
            return false;
        provided = buffer.data();
    }
    if (!valid_name(provided))
        return false;
    const size_t length = std::strlen(provided);
    if (variant == 1 && length + sizeof(object_suffix) > APSTG_NAME_CAPACITY)
        return false;
    std::memcpy(name.data(), provided, length + 1);
    if (variant == 1)
        std::memcpy(name.data() + length, object_suffix, sizeof(object_suffix));
    return true;
}

Result get_hierarchy(int32_t block, int32_t variant, APStorage **output,
                     std::array<int32_t, max_depth> &path, size_t depth)
{
    if (depth == path.size() || std::find(path.begin(), path.begin() + depth, block) != path.begin() + depth)
        return APSTG_FAILURE;
    path[depth] = block;

    int32_t container = 0;
    if (binding.host.block_container(binding.host.context, block, &container))
        return APSTG_FAILURE;
    if (!container) {
        if (variant == -1)
            *output = GetRootIStorage();
        return APSTG_FAILURE; // At a root the original returns 1 even when it sets *output.
    }

    APStorage *parent = nullptr;
    (void)get_hierarchy(container, -1, &parent, path, depth + 1);
    if (!parent)
        return APSTG_FAILURE;
    Name name{};
    Result status = APSTG_FAILURE;
    if (object_name(block, variant, nullptr, name)) {
        status = APStorageOpen(parent, name.data(), object_mode, output);
        if (status != APSTG_OK)
            status = APStorageCreate(parent, name.data(), object_mode, output);
    }
    APStorageRelease(parent);
    return status;
}

int32_t process_root(bool restore)
{
    Ref root = 0;
    if (!read_root(root))
        return APSTG_ROOT_ERROR;
    if (!root)
        return 1;

    try {
        Traversal plan;
        plan.visited.insert(root_table);
        if (!collect_actions(plan, root, restore, 0) || !execute_actions(plan))
            return APSTG_ROOT_ERROR;
    } catch (const std::bad_alloc &) {
        return APSTG_ROOT_ERROR;
    }
    if (!restore && !save(root_table, root_slot_offset, Ref{0}))
        return APSTG_ROOT_ERROR;
    return 1;
}

} // namespace

APStorageResult APStorageBindHost(const APStorageHost *host)
{
    if (binding.handles)
        return APSTG_ACCESS_DENIED;
    if (host && (host->version != APSTG_HOST_VERSION || !host->block_container || !host->block_name
                 || !host->locate || !host->select_bead || !host->allocate || !host->resize || !host->release))
        return APSTG_INVALID_ARGUMENT;
    binding.host = host ? *host : APStorageHost{};
    return APSTG_OK;
}

APStorage *GetRootIStorage(void)
{
    Ref root = 0;
    if (!read_root(root))
        return nullptr;
    auto handle = std::unique_ptr<APStorage>(new (std::nothrow) APStorage{{&binding, root, 1}});
    if (!handle)
        return nullptr;
    if (root) {
        StorageRecord record{};
        if (!load(root, 0, record))
            return nullptr;
        if (record.mode == unset_mode && !save(root, offsetof(StorageRecord, mode), root_mode))
            return nullptr;
    } else {
        root = make_storage("Root", root_mode, root_class);
        if (!root)
            return nullptr;
        if (!save(root_table, root_slot_offset, root)) {
            free_record(root);
            return nullptr;
        }
        handle->reference = root;
    }
    track(handle.get());
    return handle.release();
}

int32_t GetObjectStorage(int32_t block, int32_t variant, APStorage **storage)
{
    if (!storage)
        return 1;
    *storage = nullptr;
    if (!binding.host.locate)
        return 1;
    std::array<int32_t, max_depth> path{};
    return get_hierarchy(block, variant, storage, path, 0) == APSTG_OK ? 0 : 1;
}

int32_t DelObjectStorage(int32_t block, int32_t variant)
{
    APStorage *parent = nullptr;
    if (!binding.host.locate || !find_parent(block, &parent))
        return 1;
    Name name{};
    bool success = object_name(block, variant, nullptr, name)
        && APStorageDestroy(parent, name.data()) == APSTG_OK;
    APStorageRelease(parent);
    return success ? 0 : 1;
}

int32_t RenObjectStorage(int32_t block, int32_t variant, const char *old_name, const char *new_name)
{
    APStorage *parent = nullptr;
    if (!new_name || !binding.host.locate || !find_parent(block, &parent))
        return 1;
    Name source{};
    Name target{};
    bool success = object_name(block, variant, new_name, target)
        && object_name(block, variant, old_name, source)
        && APStorageRename(parent, source.data(), target.data()) == APSTG_OK;
    APStorageRelease(parent);
    return success ? 0 : 1;
}

int32_t APStrg_ClearRootStorage(void) { return process_root(false); }
int32_t APSTRG_CLEARROOTSTORAGE_F(void) { return process_root(false); }
int32_t APStrg_RestoreRefCounts(void) { return process_root(true); }
int32_t APSTRG_RESTOREREFCOUNTS_F(void) { return process_root(true); }

uint32_t APStorageRetain(APStorage *storage) { return retain(storage); }
uint32_t APStorageRelease(APStorage *storage) { return release(storage); }
uint32_t APStorageStreamRetain(APStorageStream *stream) { return retain(stream); }
uint32_t APStorageStreamRelease(APStorageStream *stream) { return release(stream); }

Result APStorageOpen(APStorage *parent, const char *name, uint32_t mode, APStorage **storage)
{
    if (!storage)
        return APSTG_INVALID_ARGUMENT;
    *storage = nullptr;
    if (!valid_name(name))
        return APSTG_INVALID_ARGUMENT;
    StorageRecord record{};
    Result status = check_parent(parent, mode, false, record);
    if (status != APSTG_OK)
        return status;

    FoundEntry child;
    status = find_entry(record.first, name, child);
    if (status != APSTG_OK)
        return status;
    if (child.record.type != APSTG_STORAGE_ENTRY)
        return APSTG_NOT_FOUND;

    auto handle = std::unique_ptr<APStorage>(new (std::nothrow) APStorage{{&binding, child.record.target, 1}});
    if (!handle)
        return APSTG_OUT_OF_MEMORY;
    if (!load(child.record.target, 0, record))
        return APSTG_FAILURE;
    if (record.mode == unset_mode && !save(child.record.target, offsetof(StorageRecord, mode), mode))
        return APSTG_FAILURE;
    track(handle.get());
    *storage = handle.release();
    return APSTG_OK;
}

Result APStorageCreate(APStorage *parent, const char *name, uint32_t mode, APStorage **storage)
{
    if (!storage)
        return APSTG_INVALID_ARGUMENT;
    *storage = nullptr;
    if (!valid_name(name))
        return APSTG_INVALID_ARGUMENT;
    StorageRecord record{};
    Result status = check_parent(parent, mode, true, record);
    if (status != APSTG_OK)
        return status;
    FoundEntry existing;
    status = find_entry(record.first, name, existing);
    if (status != APSTG_OK && status != APSTG_NOT_FOUND)
        return status;

    Traversal replacement;
    if (existing.reference) {
        if (!(mode & APSTG_CREATE) || existing.record.type != APSTG_STORAGE_ENTRY)
            return APSTG_EXISTS;
        try {
            replacement.visited.insert(parent->reference);
            replacement.visited.insert(existing.reference);
            if (!valid_neighbors(existing)
                || !collect_actions(replacement, existing.record.target, false, 0))
                return APSTG_FAILURE;
        } catch (const std::bad_alloc &) {
            return APSTG_OUT_OF_MEMORY;
        }
    }
    auto handle = std::unique_ptr<APStorage>(new (std::nothrow) APStorage{{&binding, 0, 1}});
    if (!handle)
        return APSTG_OUT_OF_MEMORY;
    Ref child = make_storage(name, mode, nullptr);
    if (!child)
        return APSTG_OUT_OF_MEMORY;
    Ref entry = allocate_record(8);
    if (!entry) {
        free_record(child);
        return APSTG_OUT_OF_MEMORY;
    }
    if ((existing.reference && (!detach_entry(parent->reference, existing) || !execute_actions(replacement)))
        || !attach_entry(parent->reference, entry, child, APSTG_STORAGE_ENTRY)) {
        free_record(entry);
        free_record(child);
        return APSTG_FAILURE;
    }

    handle->reference = child;
    track(handle.get());
    *storage = handle.release();
    return APSTG_OK;
}

Result APStorageDestroy(APStorage *parent, const char *name)
{
    if (!valid_name(name))
        return APSTG_INVALID_ARGUMENT;
    StorageRecord record{};
    Result status = storage_record(parent, record);
    if (status != APSTG_OK)
        return status;
    if (!writable(record.mode))
        return APSTG_ACCESS_DENIED;
    FoundEntry child;
    status = find_entry(record.first, name, child);
    if (status != APSTG_OK)
        return status;

    Traversal plan;
    try {
        plan.visited.insert(parent->reference);
        plan.visited.insert(child.reference);
        if (child.record.type == APSTG_STORAGE_ENTRY
            && !collect_actions(plan, child.record.target, false, 0))
            return APSTG_FAILURE;
    } catch (const std::bad_alloc &) {
        return APSTG_OUT_OF_MEMORY;
    }
    if (!valid_neighbors(child) || !detach_entry(parent->reference, child))
        return APSTG_FAILURE;
    if (child.record.type == APSTG_STREAM_ENTRY) {
        if (!save(child.record.target, offsetof(StreamRecord, removed), uint32_t{1}))
            return APSTG_FAILURE;
        invalidate_handles(child.record.target);
        return APSTG_OK;
    }
    return execute_actions(plan) ? APSTG_OK : APSTG_FAILURE;
}

Result APStorageRename(APStorage *parent, const char *old_name, const char *new_name)
{
    if (!valid_name(old_name) || !valid_name(new_name))
        return APSTG_INVALID_ARGUMENT;
    StorageRecord record{};
    Result status = storage_record(parent, record);
    if (status != APSTG_OK)
        return status;
    if (!writable(record.mode))
        return APSTG_ACCESS_DENIED;

    FoundEntry child;
    status = find_entry(record.first, old_name, child);
    if (status != APSTG_OK)
        return status;
    FoundEntry duplicate;
    status = find_entry(record.first, new_name, duplicate);
    if (status != APSTG_NOT_FOUND)
        return status == APSTG_OK ? APSTG_EXISTS : status;

    const bool storage = child.record.type == APSTG_STORAGE_ENTRY;
    Ref reference = child.record.target;
    const size_t count_offset = storage ? offsetof(StorageRecord, name_words) : offsetof(StreamRecord, name_words);
    const size_t name_offset = storage ? sizeof(StorageRecord) : stream_name_offset;
    uint32_t previous = 0;
    uint32_t words = name_words(new_name);
    if (!load(reference, count_offset, previous))
        return APSTG_FAILURE;
    if (words != previous && !resize_record(reference, words + (storage ? 11 : 9)))
        return APSTG_OUT_OF_MEMORY;
    return save(reference, count_offset, words) && write_name(reference, name_offset, words, new_name)
        ? APSTG_OK : APSTG_FAILURE;
}

Result APStorageStat(APStorage *storage, char *name, size_t capacity, uint32_t *mode, uint8_t class_id[16])
{
    StorageRecord record{};
    Result status = storage_record(storage, record);
    if (status != APSTG_OK)
        return status == APSTG_REVERTED ? APSTG_FAILURE : status;
    status = copy_name(storage->reference, sizeof(record), record.name_words, name, capacity);
    if (status != APSTG_OK)
        return status;
    if (mode)
        *mode = record.mode == unset_mode ? 0 : record.mode;
    if (class_id)
        std::memcpy(class_id, record.class_id, 16);
    return APSTG_OK;
}

Result APStorageSetClass(APStorage *storage, const uint8_t class_id[16])
{
    if (!class_id)
        return APSTG_INVALID_ARGUMENT;
    StorageRecord record{};
    Result status = storage_record(storage, record);
    if (status != APSTG_OK)
        return status;
    if (!writable(record.mode))
        return APSTG_ACCESS_DENIED;
    void *target = binding.host.locate(binding.host.context, storage->reference, 0, 16);
    if (!target)
        return APSTG_FAILURE;
    std::memcpy(target, class_id, 16);
    return APSTG_OK;
}

Result APStorageCreateStream(APStorage *parent, const char *name, uint32_t mode, APStorageStream **stream)
{
    if (!stream)
        return APSTG_INVALID_ARGUMENT;
    *stream = nullptr;
    if (!valid_name(name))
        return APSTG_INVALID_ARGUMENT;
    StorageRecord record{};
    Result status = check_parent(parent, mode, true, record);
    if (status != APSTG_OK)
        return status;
    FoundEntry child;
    status = find_entry(record.first, name, child);
    if (status != APSTG_NOT_FOUND)
        return status == APSTG_OK ? APSTG_EXISTS : status;

    auto handle = std::unique_ptr<APStorageStream>(new (std::nothrow) APStorageStream{{&binding, 0, 1}, 0, 0});
    if (!handle)
        return APSTG_OUT_OF_MEMORY;
    const uint32_t words = name_words(name);
    const Ref reference = allocate_record(words + 9);
    if (!reference)
        return APSTG_OUT_OF_MEMORY;
    if (reference != static_cast<int32_t>(reference)) {
        free_record(reference);
        return APSTG_FAILURE;
    }
    const Ref data = allocate_record(64);
    if (!data) {
        free_record(reference);
        return APSTG_OUT_OF_MEMORY;
    }
    const Ref entry = allocate_record(8);
    if (!entry) {
        free_record(data);
        free_record(reference);
        return APSTG_OUT_OF_MEMORY;
    }
    const StreamRecord created{data, 64, 256, 0, mode, 0, 0, words};
    if (!save_stream(reference, created) || !write_name(reference, stream_name_offset, words, name)
        || !attach_entry(parent->reference, entry, reference, APSTG_STREAM_ENTRY)) {
        free_record(entry);
        free_record(data);
        free_record(reference);
        return APSTG_FAILURE;
    }

    handle->reference = reference;
    track(handle.get());
    *stream = handle.release();
    return APSTG_OK;
}

Result APStorageOpenStream(APStorage *parent, const char *name, uint32_t mode, APStorageStream **stream)
{
    if (!stream)
        return APSTG_INVALID_ARGUMENT;
    *stream = nullptr;
    if (!valid_name(name))
        return APSTG_INVALID_ARGUMENT;
    StorageRecord record{};
    Result status = check_parent(parent, mode, false, record);
    if (status != APSTG_OK)
        return status;

    FoundEntry child;
    status = find_entry(record.first, name, child);
    if (status != APSTG_OK)
        return status;
    if (child.record.type != APSTG_STREAM_ENTRY)
        return APSTG_NOT_FOUND;

    StreamRecord existing{};
    if (!load_stream(child.record.target, existing) || existing.removed)
        return APSTG_FAILURE;
    auto handle = std::unique_ptr<APStorageStream>(new (std::nothrow) APStorageStream{
        {&binding, child.record.target, 1}, existing.length, 0});
    if (!handle)
        return APSTG_OUT_OF_MEMORY;
    // 0x2a7c always sets the persisted stream mode; OpenStorage only sets an unset mode.
    if (!save(child.record.target, offsetof(StreamRecord, mode), mode))
        return APSTG_FAILURE;
    track(handle.get());
    *stream = handle.release();
    return APSTG_OK;
}

Result APStorageStreamRead(APStorageStream *stream, void *buffer, uint32_t count, uint32_t *read_count)
{
    if (read_count)
        *read_count = 0;
    if (!buffer && count)
        return APSTG_INVALID_ARGUMENT;
    StreamRecord record{};
    Result status = stream_record(stream, record);
    if (status != APSTG_OK)
        return status;
    if (record.mode == unset_mode || (record.mode & 1))
        return APSTG_ACCESS_DENIED;
    if (stream->position >= stream->length || count == 0)
        return APSTG_OK;
    if (stream->length > record.capacity || !record.data)
        return APSTG_FAILURE;

    uint32_t bytes = std::min(count, stream->length - static_cast<uint32_t>(stream->position));
    const void *source = binding.host.locate(binding.host.context, record.data, stream->position, bytes);
    if (!source)
        return APSTG_FAILURE;
    std::memcpy(buffer, source, bytes);
    stream->position += bytes;
    if (read_count)
        *read_count = bytes;
    return APSTG_OK;
}

Result APStorageStreamWrite(APStorageStream *stream, const void *buffer, uint32_t count, uint32_t *written)
{
    if (written)
        *written = 0;
    if (!buffer && count)
        return APSTG_INVALID_ARGUMENT;
    StreamRecord record{};
    Result status = stream_record(stream, record);
    if (status != APSTG_OK)
        return status;
    if (!writable(record.mode))
        return APSTG_ACCESS_DENIED;
    if (!count)
        return APSTG_OK;
    if (stream->length > record.capacity)
        return APSTG_FAILURE;
    if (stream->position > UINT32_MAX - count)
        return APSTG_INVALID_FUNCTION;

    const uint64_t end = stream->position + count;
    const uint32_t start = static_cast<uint32_t>(std::min<uint64_t>(stream->length, stream->position));
    if (end > record.capacity) {
        // 0x12cf computes a growth margin, then rounds up to a 256-byte boundary.
        const uint64_t capacity = (end + 255 + std::min<uint64_t>(4096, end / 4)) & ~uint64_t{255};
        if (capacity > UINT32_MAX)
            return APSTG_INVALID_FUNCTION;
        const auto words = static_cast<uint32_t>(capacity / 4);
        if (record.data) {
            if (!resize_record(record.data, words))
                return APSTG_OUT_OF_MEMORY;
        } else {
            record.data = allocate_record(words);
            if (!record.data)
                return APSTG_OUT_OF_MEMORY;
        }
        record.capacity = static_cast<uint32_t>(capacity);
        record.data_words = words;
    }
    if (!record.data)
        return APSTG_FAILURE;
    void *span = binding.host.locate(binding.host.context, record.data, start, end - start);
    if (!span)
        return APSTG_FAILURE;
    auto *target = static_cast<uint8_t *>(span);
    const size_t gap = stream->position - start;
    if (gap)
        std::memset(target, 0, gap);
    std::memcpy(target + gap, buffer, count);
    stream->position = end;
    stream->length = std::max(stream->length, static_cast<uint32_t>(end));
    record.length = stream->length;
    if (!save_stream(stream->reference, record))
        return APSTG_FAILURE;
    if (written)
        *written = count;
    return APSTG_OK;
}

Result APStorageStreamSeek(APStorageStream *stream, int64_t offset, uint32_t origin, uint64_t *position)
{
    StreamRecord record{};
    Result status = stream_record(stream, record);
    if (status != APSTG_OK)
        return status;
    if (origin > 2)
        return APSTG_INVALID_FUNCTION;
    uint64_t base = 0;
    if (origin == 1)
        base = stream->position;
    else if (origin == 2)
        base = stream->length;

    uint64_t result;
    if (offset < 0) {
        const uint64_t distance = uint64_t{0} - static_cast<uint64_t>(offset);
        if (distance > base)
            return APSTG_INVALID_FUNCTION;
        result = base - distance;
    } else {
        const uint64_t distance = static_cast<uint64_t>(offset);
        if (base > INT64_MAX - distance)
            return APSTG_INVALID_FUNCTION;
        result = base + distance;
    }
    stream->position = result;
    if (position)
        *position = result;
    return APSTG_OK;
}

Result APStorageStreamStat(APStorageStream *stream, char *name, size_t capacity,
                           uint32_t *mode, uint32_t *length)
{
    StreamRecord record{};
    Result status = stream_record(stream, record);
    if (status != APSTG_OK)
        return status;
    status = copy_name(stream->reference, stream_name_offset, record.name_words, name, capacity);
    if (status != APSTG_OK)
        return status;
    if (mode)
        *mode = record.mode == unset_mode ? 0 : record.mode;
    if (length)
        *length = stream->length;
    return APSTG_OK;
}

Result APStorageStreamClone(APStorageStream *stream, APStorageStream **clone)
{
    if (!clone)
        return APSTG_INVALID_ARGUMENT;
    *clone = nullptr;
    StreamRecord record{};
    Result status = stream_record(stream, record);
    if (status != APSTG_OK)
        return status;
    if (record.mode == unset_mode || (record.mode & 1))
        return APSTG_ACCESS_DENIED;
    auto *handle = new (std::nothrow) APStorageStream{
        {&binding, stream->reference, 1}, stream->length, stream->position};
    if (!handle)
        return APSTG_OUT_OF_MEMORY;
    track(handle);
    *clone = handle;
    return APSTG_OK;
}

Result APStorageStreamSetSize(APStorageStream *stream, uint64_t size)
{
    StreamRecord record{};
    Result status = stream_record(stream, record);
    if (status != APSTG_OK)
        return status;
    if (!writable(record.mode))
        return APSTG_ACCESS_DENIED;
    if (size > UINT32_MAX)
        return APSTG_INVALID_FUNCTION;
    if (size == record.capacity)
        return APSTG_OK;

    // 0x1510 changes capacity. Only shrinking clamps the calling cursor's length.
    const bool shrinking = size < record.capacity;
    const uint64_t capacity = shrinking ? size : ((size + 255) & ~uint64_t{255});
    if (capacity > UINT32_MAX)
        return APSTG_INVALID_FUNCTION;
    const auto words = static_cast<uint32_t>((capacity + 3) / 4);
    if (record.data) {
        if (!resize_record(record.data, words))
            return APSTG_OUT_OF_MEMORY;
    } else {
        record.data = allocate_record(words);
        if (!record.data)
            return APSTG_OUT_OF_MEMORY;
    }
    record.capacity = static_cast<uint32_t>(capacity);
    record.data_words = words;
    if (!save_stream(stream->reference, record))
        return APSTG_FAILURE;
    if (shrinking)
        stream->length = std::min(stream->length, record.capacity);
    return APSTG_OK;
}

Result APStorageEnumerate(APStorage *storage, APStorageIterator **iterator)
{
    if (!iterator)
        return APSTG_INVALID_ARGUMENT;
    *iterator = nullptr;
    StorageRecord record{};
    Result status = storage_record(storage, record);
    if (status != APSTG_OK)
        return status;
    auto *handle = new (std::nothrow) APStorageIterator{
        {&binding, storage->reference, 1}, record.first, record.first};
    if (!handle)
        return APSTG_OUT_OF_MEMORY;
    track(handle);
    *iterator = handle;
    return APSTG_OK;
}

namespace {

Result cursor_status(APStorageIterator *iterator)
{
    if (!owns(iterator))
        return APSTG_INVALID_ARGUMENT;
    return iterator->reference ? APSTG_OK : APSTG_REVERTED;
}

bool step(APStorageIterator *iterator, EntryRecord &node)
{
    if (!load(iterator->next_entry, 0, node) || node.next == iterator->next_entry)
        return false;
    iterator->next_entry = node.next;
    return true;
}

bool entry_info(const EntryRecord &node, APStorageEntry &entry)
{
    entry = APStorageEntry{};
    uint32_t mode;
    if (node.type == APSTG_STORAGE_ENTRY) {
        StorageRecord child{};
        if (!load(node.target, 0, child) || child.removed
            || copy_name(node.target, sizeof(child), child.name_words, entry.name, sizeof(entry.name)) != APSTG_OK)
            return false;
        std::memcpy(entry.class_id, child.class_id, 16);
        mode = child.mode;
    } else if (node.type == APSTG_STREAM_ENTRY) {
        StreamRecord child{};
        if (!load_stream(node.target, child) || child.removed
            || copy_name(node.target, stream_name_offset, child.name_words, entry.name, sizeof(entry.name)) != APSTG_OK)
            return false;
        entry.length = child.length;
        mode = child.mode;
    } else {
        return false;
    }
    entry.type = node.type;
    entry.mode = mode == unset_mode ? 0 : mode;
    return true;
}

} // namespace

Result APStorageIteratorNext(APStorageIterator *iterator, uint32_t count, APStorageEntry *entries, uint32_t *fetched)
{
    if (fetched)
        *fetched = 0;
    if (count && !entries)
        return APSTG_INVALID_ARGUMENT;
    Result status = cursor_status(iterator);
    if (status != APSTG_OK)
        return status;
    uint32_t copied = 0;
    size_t visited = 0;
    while (iterator->next_entry && copied < count) {
        EntryRecord node{};
        if (visited++ == max_links || !step(iterator, node))
            return APSTG_FAILURE;
        if (node.target && entry_info(node, entries[copied])) {
            ++copied;
            if (fetched)
                *fetched = copied;
        }
    }
    return copied == count ? APSTG_OK : APSTG_PARTIAL;
}

Result APStorageIteratorSkip(APStorageIterator *iterator, uint32_t count)
{
    Result status = cursor_status(iterator);
    if (status != APSTG_OK)
        return status;
    for (uint32_t skipped = 0; skipped < count; ++skipped) {
        if (!iterator->next_entry)
            return APSTG_PARTIAL;
        EntryRecord node{};
        if (skipped == max_links || !step(iterator, node))
            return APSTG_FAILURE;
    }
    return APSTG_OK;
}

Result APStorageIteratorReset(APStorageIterator *iterator)
{
    Result status = cursor_status(iterator);
    if (status == APSTG_OK)
        iterator->next_entry = iterator->first;
    return status;
}

Result APStorageIteratorClone(APStorageIterator *iterator, APStorageIterator **clone)
{
    if (!clone)
        return APSTG_INVALID_ARGUMENT;
    *clone = nullptr;
    Result status = cursor_status(iterator);
    if (status != APSTG_OK)
        return status;
    auto *handle = new (std::nothrow) APStorageIterator{
        {&binding, iterator->reference, 1}, iterator->first, iterator->next_entry};
    if (!handle)
        return APSTG_OUT_OF_MEMORY;
    track(handle);
    *clone = handle;
    return APSTG_OK;
}

uint32_t APStorageIteratorRelease(APStorageIterator *iterator)
{
    return release(iterator);
}
