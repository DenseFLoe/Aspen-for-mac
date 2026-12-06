#include "atcocommon.h"

#include <CoreFoundation/CoreFoundation.h>
#include <strings.h>

#include <algorithm>
#include <atomic>
#include <bit>
#include <limits>
#include <map>
#include <memory>
#include <mutex>
#include <new>
#include <string>
#include <utility>

namespace {

enum class Kind { Collection, RealSpec, Parameter, VB };

constexpr AtcoClassInfo classes[] = {
    {"COCollectionObject", "07ccc141-5b4d-43f6-94d5-11a77810fbbc",
     "8e0562a6-9546-48ac-a1d3-b9d8476f0685"},
    {"CORealParamSpecObject", "d0a83941-b136-4ced-8a17-56c6ceb3b646",
     "a36099e2-cabd-4e94-83f9-4c4d9a8d37b7"},
    {"COParameterObject", "27d47141-2705-499a-ba0e-1d8619fb9a17",
     "f1b4cc5a-6bf8-4c50-a972-c7e4139321f1"},
    {"VBCollections", "f1730641-7821-4e14-9c4d-7111b79cc581",
     "96049f9b-1edc-4cfe-8b1b-c1f8b330a93e"},
};
constexpr const char *unknown_id = "00000000-0000-0000-c000-000000000046";
constexpr const char *identification_id = "678c0990-7d66-11d2-a67d-00105a42887f";
constexpr const char *collection_id = "678c099a-0093-11d2-a67d-00105a42887f";
constexpr const char *spec_id = "678c099c-0093-11d2-a67d-00105a42887f";
constexpr const char *real_spec_id = "678c099d-0093-11d2-a67d-00105a42887f";
constexpr const char *parameter_id = "678c09a0-0093-11d2-a67d-00105a42887f";
constexpr uint32_t missing_parameter = 0x80020004;
std::atomic<unsigned> live_handles{0};

bool matches(const char *input, const char *id)
{
    return strcasecmp(input, id) == 0;
}

bool has_interface(Kind kind, const AtcoClassInfo &info, const char *id)
{
    if (matches(id, info.extension_interface_id) || matches(id, unknown_id))
        return true;
    if (kind != Kind::VB && matches(id, identification_id))
        return true;
    switch (kind) {
    case Kind::Collection: return matches(id, collection_id);
    case Kind::RealSpec: return matches(id, spec_id) || matches(id, real_spec_id);
    case Kind::Parameter: return matches(id, parameter_id);
    case Kind::VB: return false;
    }
    return false;
}

template<typename Operation>
AtcoStatus guarded(Operation operation) noexcept
{
    try {
        return operation();
    } catch (const std::bad_alloc &) {
        return ATCO_E_NOMEM;
    } catch (...) {
        return ATCO_E_FAIL;
    }
}

bool valid_reference(const AtcoReference &ref)
{
    return !ref.context || (ref.retain && ref.release);
}

AtcoReference acquire(AtcoReference ref)
{
    if (ref.context)
        ref.retain(ref.context);
    return ref;
}

bool valid_text(AtcoText text)
{
    return text.data || text.length == 0;
}

AtcoText nul_terminated_part(AtcoText text)
{
    for (size_t i = 0; i < text.length; ++i) {
        if (text.data[i] == 0)
            return {text.data, i};
    }
    return text;
}

template<typename Element>
const Element *copy_buffer(const Element *data, size_t count)
{
    if (!data)
        return nullptr;
    if (count >= std::numeric_limits<size_t>::max() / sizeof(Element))
        throw std::bad_alloc();
    auto result = std::make_unique<Element[]>(count + 1);
    std::copy_n(data, count, result.get());
    return result.release();
}

AtcoStatus copy_value(AtcoValue &result, const AtcoValue &input)
{
    AtcoValue copy = input;
    copy.owned = 1;
    switch (copy.type) {
    case ATCO_EMPTY: case ATCO_NULL: case ATCO_I1: case ATCO_UI1:
    case ATCO_I2: case ATCO_UI2: case ATCO_I4: case ATCO_UI4:
    case ATCO_I8: case ATCO_UI8: case ATCO_INT: case ATCO_UINT:
    case ATCO_R4: case ATCO_R8: case ATCO_CURRENCY: case ATCO_DATE:
    case ATCO_ERROR: case ATCO_BOOL: case ATCO_DISPATCH_BYREF:
        break;
    case ATCO_TEXT:
        if (!valid_text(copy.as.text))
            return ATCO_E_INVALIDARG;
        copy.as.text.data = copy_buffer(copy.as.text.data, copy.as.text.length);
        break;
    case ATCO_R8_ARRAY:
        if (!copy.as.real_array.data && copy.as.real_array.length != 0)
            return ATCO_E_INVALIDARG;
        copy.as.real_array.data = copy_buffer(copy.as.real_array.data, copy.as.real_array.length);
        break;
    case ATCO_DISPATCH: case ATCO_UNKNOWN:
        if (!valid_reference(copy.as.reference))
            return ATCO_E_INVALIDARG;
        copy.as.reference = acquire(copy.as.reference);
        break;
    default:
        return ATCO_E_UNSUPPORTED_TYPE;
    }
    atco_value_clear(&result);
    result = copy;
    return ATCO_OK;
}

struct Value {
    AtcoValue raw{};

    Value() = default;
    Value(const Value &) = delete;
    Value &operator=(const Value &) = delete;
    Value(Value &&other) noexcept : raw(std::exchange(other.raw, {})) {}
    Value &operator=(Value &&other) noexcept
    {
        if (this != &other) {
            atco_value_clear(&raw);
            raw = std::exchange(other.raw, {});
        }
        return *this;
    }
    ~Value() { atco_value_clear(&raw); }
};

AtcoValue text_value(AtcoText text)
{
    AtcoValue value{};
    value.type = ATCO_TEXT;
    value.as.text = text;
    return value;
}

using Key = std::shared_ptr<const __CFString>;

Key make_key(AtcoText text)
{
    text = nul_terminated_part(text);
    if (text.length == 0)
        return Key(CFSTR(""), CFRelease);
    if (text.length > static_cast<size_t>(std::numeric_limits<CFIndex>::max()))
        throw std::bad_alloc();
    CFStringRef created = CFStringCreateWithCharacters(
        kCFAllocatorDefault, text.data, static_cast<CFIndex>(text.length));
    if (!created)
        throw std::bad_alloc();
    return Key(created, CFRelease);
}

struct KeyLess {
    std::shared_ptr<const __CFLocale> locale{CFLocaleCopyCurrent(), CFRelease};

    bool operator()(const Key &left, const Key &right) const
    {
        return CFStringCompareWithOptionsAndLocale(
                   left.get(), right.get(), CFRangeMake(0, CFStringGetLength(left.get())),
                   kCFCompareLocalized, locale.get()) == kCFCompareLessThan;
    }
};

using Entries = std::map<Key, Value, KeyLess>;
struct Cursor {
    Key next;
};

struct Collection {
    Entries entries;
    uint32_t sequence = 0;
    Cursor shared_cursor;
};

int64_t numeric_index(const AtcoValue &index)
{
    if (index.type == ATCO_I2)
        return static_cast<int16_t>(index.as.integer);
    return static_cast<int32_t>(index.as.integer);
}

bool is_numeric_index(const AtcoValue &index)
{
    return index.type == ATCO_I2 || index.type == ATCO_I4;
}

Entries::iterator nth_entry(Collection &collection, int64_t offset)
{
    if (static_cast<uint64_t>(offset) >= collection.entries.size())
        return collection.entries.end();
    return std::next(collection.entries.begin(), static_cast<ptrdiff_t>(offset));
}

AtcoStatus collection_lookup(Collection &collection, const AtcoValue &index, AtcoValue &result)
{
    auto found = collection.entries.end();
    if (is_numeric_index(index)) {
        int64_t index_value = numeric_index(index);
        if ((index.type == ATCO_I2 && index_value == INT16_MIN) ||
            (index.type == ATCO_I4 && index_value == INT32_MIN))
            index_value = -index_value;
        found = nth_entry(collection, std::max(int64_t{0}, index_value - 1));
    } else if (index.type == ATCO_TEXT && valid_text(index.as.text)) {
        found = collection.entries.find(make_key(index.as.text));
    } else {
        return ATCO_E_INVALIDARG;
    }
    if (found == collection.entries.end())
        return ATCO_E_FAIL;
    return copy_value(result, found->second.raw);
}

AtcoStatus collection_add(Collection &collection, AtcoValue item, const AtcoValue &key)
{
    Key string_key;
    if (key.type == ATCO_ERROR ||
        (key.type == ATCO_I4 && static_cast<uint32_t>(key.as.integer) == missing_parameter)) {
        const auto text = "Key_" + std::to_string(std::bit_cast<int32_t>(collection.sequence++));
        uint16_t generated[16]{};
        std::copy(text.begin(), text.end(), generated);
        string_key = make_key({generated, text.size()});
    } else if (key.type == ATCO_TEXT && valid_text(key.as.text)) {
        string_key = make_key(key.as.text);
    } else {
        return ATCO_E_INVALIDARG;
    }

    if (item.type == ATCO_DISPATCH_BYREF) {
        auto *reference = item.as.dispatch_byref;
        if (!reference)
            return ATCO_E_POINTER;
        item.type = ATCO_DISPATCH;
        item.as.reference = *reference;
    }
    Value store;
    auto status = copy_value(store.raw, item);
    if (status < 0)
        return status;
    collection.entries.insert_or_assign(std::move(string_key), std::move(store));
    return ATCO_OK;
}

void set_cursor(Cursor &cursor, const Entries &entries, Entries::const_iterator position)
{
    cursor.next = position == entries.end() ? Key{} : position->first;
}

bool advance_cursor(Entries &entries, Cursor &cursor, Entries::iterator &position)
{
    position = cursor.next ? entries.find(cursor.next) : entries.end();
    if (!cursor.next)
        return true;
    return position != entries.end() && !position->first.owner_before(cursor.next) &&
           !cursor.next.owner_before(position->first);
}

} // namespace

struct AtcoObject {
    explicit AtcoObject(Kind object_kind) : kind(object_kind)
    {
        if (kind == Kind::Collection || kind == Kind::VB)
            collection = std::make_unique<Collection>();
        ++live_handles;
    }
    ~AtcoObject()
    {
        atco_reference_clear(&specification.reference);
    }

    std::atomic<unsigned> owners{1};
    const Kind kind;
    std::recursive_mutex lock;
    Value name;
    Value description;
    std::unique_ptr<Collection> collection;
    AtcoRealConfiguration real_config{
        0x1.3426172c74d82p+116, 0x1.a95a5b7f87a0fp-117, 0x1.3426172c74d82p+116, 0
    };
    Value value;
    int32_t mode = 2;
    int32_t validation_status = 2;
    AtcoSpecification specification{};
};

struct AtcoEnumerator {
    AtcoEnumerator(AtcoObject *owner, bool uses_shared_cursor)
        : shared(uses_shared_cursor), object(owner)
    {
        atco_retain(owner);
    }

    ~AtcoEnumerator()
    {
        atco_release(object);
    }

    Cursor &cursor() { return shared ? object->collection->shared_cursor : independent; }
    Cursor independent;
    bool shared;
    AtcoObject *object;
};

namespace {

AtcoStatus check_kind(const AtcoObject *object, Kind kind)
{
    if (!object)
        return ATCO_E_POINTER;
    return object->kind == kind ? ATCO_OK : ATCO_E_NOINTERFACE;
}

AtcoStatus identification(AtcoObject *object, Value AtcoObject::*field,
                          AtcoText text, AtcoValue *result, bool getter)
{
    if (!object)
        return ATCO_E_POINTER;
    if (object->kind == Kind::VB)
        return ATCO_E_NOINTERFACE;
    if (getter && !result)
        return ATCO_OK; // ICapeIdentification accepts an omitted output.
    return guarded([&]() -> AtcoStatus {
        std::lock_guard lock(object->lock);
        if (getter) {
            auto &stored = (object->*field).raw;
            return copy_value(*result, stored.type == ATCO_EMPTY ? text_value({}) : stored);
        }
        if (!valid_text(text))
            return ATCO_E_INVALIDARG;
        auto input = text_value(nul_terminated_part(text));
        return copy_value((object->*field).raw, input);
    });
}

AtcoReference object_reference(AtcoObject *object)
{
    return {object, [](void *p) { atco_retain(static_cast<AtcoObject *>(p)); },
                    [](void *p) { atco_release(static_cast<AtcoObject *>(p)); }};
}

AtcoStatus count_entries(AtcoObject *object, Kind kind, int32_t *result, AtcoStatus null_error)
{
    if (auto check = check_kind(object, kind); check < 0)
        return check;
    if (!result)
        return null_error;
    std::lock_guard lock(object->lock);
    *result = std::bit_cast<int32_t>(static_cast<uint32_t>(object->collection->entries.size()));
    return ATCO_OK;
}

template<typename Field>
AtcoStatus configure(AtcoObject *object, Field AtcoRealConfiguration::*field, Field value)
{
    if (auto check = check_kind(object, Kind::RealSpec); check < 0)
        return check;
    std::lock_guard lock(object->lock);
    object->real_config.*field = value;
    return ATCO_OK;
}

template<size_t Size>
AtcoStatus write_message(AtcoValue &result, const char (&ascii)[Size])
{
    uint16_t text[Size]{};
    std::copy_n(ascii, Size - 1, text);
    return copy_value(result, text_value({text, Size - 1}));
}

struct SpecificationLease {
    explicit SpecificationLease(AtcoSpecification spec) : entry(spec)
    {
        entry.reference = acquire(entry.reference);
    }
    ~SpecificationLease() { atco_reference_clear(&entry.reference); }

    SpecificationLease(const SpecificationLease &) = delete;
    SpecificationLease &operator=(const SpecificationLease &) = delete;
    AtcoSpecification entry;
};

} // namespace

const AtcoClassInfo *atco_classes(size_t *count)
{
    if (count)
        *count = std::size(classes);
    return classes;
}

AtcoStatus atco_create_instance(const char *class_id, const char *interface_id, AtcoObject **result)
{
    if (!result)
        return ATCO_E_POINTER;
    *result = nullptr;
    if (!class_id || !interface_id)
        return ATCO_E_POINTER;
    for (size_t i = 0; i < std::size(classes); ++i) {
        if (!matches(class_id, classes[i].class_id))
            continue;
        const auto kind = static_cast<Kind>(i);
        if (!has_interface(kind, classes[i], interface_id))
            return ATCO_E_NOINTERFACE;
        return guarded([&]() {
            *result = new AtcoObject(kind);
            return ATCO_OK;
        });
    }
    return ATCO_E_CLASS;
}

AtcoStatus atco_can_unload_now(void)
{
    return live_handles == 0 ? ATCO_OK : ATCO_FALSE;
}

void atco_retain(AtcoObject *object)
{
    if (object)
        ++object->owners;
}

void atco_release(AtcoObject *object)
{
    if (object && --object->owners == 0) {
        delete object;
        --live_handles;
    }
}

void atco_reference_clear(AtcoReference *reference)
{
    if (reference) {
        auto old = std::exchange(*reference, {});
        if (old.context && old.release)
            old.release(old.context);
    }
}

void atco_value_clear(AtcoValue *value)
{
    if (!value)
        return;
    auto old = std::exchange(*value, {});
    if (!old.owned)
        return;
    switch (old.type) {
    case ATCO_TEXT:
        delete[] old.as.text.data;
        break;
    case ATCO_R8_ARRAY:
        delete[] old.as.real_array.data;
        break;
    case ATCO_DISPATCH: case ATCO_UNKNOWN:
        atco_reference_clear(&old.as.reference);
        break;
    default:
        break;
    }
}

AtcoStatus atco_value_copy(AtcoValue *result, const AtcoValue *input)
{
    if (!result || !input)
        return ATCO_E_POINTER;
    return guarded([&]() { return copy_value(*result, *input); });
}

AtcoStatus atco_set_name(AtcoObject *object, AtcoText text)
{
    return identification(object, &AtcoObject::name, text, nullptr, false);
}

AtcoStatus atco_get_name(AtcoObject *object, AtcoValue *result)
{
    return identification(object, &AtcoObject::name, {}, result, true);
}

AtcoStatus atco_set_description(AtcoObject *object, AtcoText text)
{
    return identification(object, &AtcoObject::description, text, nullptr, false);
}

AtcoStatus atco_get_description(AtcoObject *object, AtcoValue *result)
{
    return identification(object, &AtcoObject::description, {}, result, true);
}

AtcoStatus atco_parameter_identification(AtcoObject *object, AtcoIdentified *result)
{
    if (auto check = check_kind(object, Kind::Parameter); check < 0)
        return check;
    if (!result)
        return ATCO_E_POINTER;
    *result = {object_reference(object),
               [](void *p, AtcoText text) { return atco_set_name(static_cast<AtcoObject *>(p), text); },
               [](void *p, AtcoText text) { return atco_set_description(static_cast<AtcoObject *>(p), text); }};
    return ATCO_OK;
}

AtcoStatus atco_collection_add_params(AtcoObject *object, const AtcoIdentified *parameter,
                                     AtcoText name, AtcoText description)
{
    if (auto check = check_kind(object, Kind::Collection); check < 0)
        return check;
    if (!parameter || !parameter->reference.context || !parameter->set_name || !parameter->set_description)
        return ATCO_E_CAPE_INIT;
    if (!valid_reference(parameter->reference) || !valid_text(name) || !valid_text(description))
        return ATCO_E_CAPE_ARGUMENT;
    return guarded([&]() -> AtcoStatus {
        std::lock_guard lock(object->lock);
        auto ref = acquire(parameter->reference);
        struct ScopedRef {
            AtcoReference ref;
            ~ScopedRef() { atco_reference_clear(&ref); }
        } retained{ref};
        parameter->set_description(ref.context, description);
        parameter->set_name(ref.context, name);
        AtcoValue item{};
        item.type = ATCO_DISPATCH;
        item.as.reference = ref;
        return collection_add(*object->collection, item, text_value(name));
    });
}

AtcoStatus atco_collection_item(AtcoObject *object, const AtcoValue *index, AtcoReference *result)
{
    if (auto check = check_kind(object, Kind::Collection); check < 0)
        return check;
    if (!index || !result)
        return ATCO_E_CAPE_ARGUMENT;
    return guarded([&]() -> AtcoStatus {
        std::lock_guard lock(object->lock);
        if (is_numeric_index(*index)) {
            const auto rank = numeric_index(*index);
            if (rank < 0 || static_cast<uint64_t>(rank) > object->collection->entries.size())
                return ATCO_E_CAPE_RANGE;
        } else if (index->type != ATCO_TEXT || !valid_text(index->as.text)) {
            return ATCO_E_CAPE_ARGUMENT;
        }
        Value value;
        auto status = collection_lookup(*object->collection, *index, value.raw);
        if (status < 0)
            return ATCO_E_CAPE_RANGE;
        atco_reference_clear(result);
        *result = std::exchange(value.raw.as.reference, {});
        return ATCO_OK;
    });
}

AtcoStatus atco_collection_count(AtcoObject *object, int32_t *result)
{
    return count_entries(object, Kind::Collection, result, ATCO_E_CAPE_ARGUMENT);
}

AtcoStatus atco_vb_add(AtcoObject *object, const AtcoValue *item, const AtcoValue *key)
{
    if (auto check = check_kind(object, Kind::VB); check < 0)
        return check;
    if (!item)
        return ATCO_E_POINTER;
    AtcoValue omitted{};
    omitted.type = ATCO_ERROR;
    omitted.as.integer = missing_parameter;
    return guarded([&]() {
        std::lock_guard lock(object->lock);
        return collection_add(*object->collection, *item, key ? *key : omitted);
    });
}

AtcoStatus atco_vb_item(AtcoObject *object, const AtcoValue *index, AtcoValue *result)
{
    if (auto check = check_kind(object, Kind::VB); check < 0)
        return check;
    if (!index || !result)
        return ATCO_E_POINTER;
    if (index == result)
        return ATCO_E_INVALIDARG;
    atco_value_clear(result);
    return guarded([&]() {
        std::lock_guard lock(object->lock);
        return collection_lookup(*object->collection, *index, *result);
    });
}

AtcoStatus atco_vb_count(AtcoObject *object, int32_t *result)
{
    return count_entries(object, Kind::VB, result, ATCO_E_POINTER);
}

AtcoStatus atco_vb_remove(AtcoObject *object, const AtcoValue *index)
{
    if (auto check = check_kind(object, Kind::VB); check < 0)
        return check;
    if (!index)
        return ATCO_E_POINTER;
    return guarded([&]() -> AtcoStatus {
        std::lock_guard lock(object->lock);
        auto &collection = *object->collection;
        if (is_numeric_index(*index)) {
            auto found = nth_entry(collection, std::max(int64_t{0}, numeric_index(*index)));
            if (found == collection.entries.end())
                return ATCO_E_FAIL;
            collection.entries.erase(found);
        } else if (index->type == ATCO_TEXT && valid_text(index->as.text)) {
            collection.entries.erase(make_key(index->as.text));
        } else {
            return ATCO_E_INVALIDARG;
        }
        return ATCO_OK;
    });
}

AtcoStatus atco_vb_new_enum(AtcoObject *object, AtcoEnumerator **result)
{
    if (!result)
        return ATCO_E_POINTER;
    *result = nullptr;
    if (auto check = check_kind(object, Kind::VB); check < 0)
        return check;
    return guarded([&]() {
        std::lock_guard lock(object->lock);
        auto enumerator = std::make_unique<AtcoEnumerator>(object, true);
        auto &entries = object->collection->entries;
        set_cursor(enumerator->cursor(), entries, entries.begin());
        *result = enumerator.release();
        return ATCO_OK;
    });
}

AtcoStatus atco_enum_next(AtcoEnumerator *enumerator, uint32_t count, AtcoValue *result, uint32_t *fetched)
{
    if (!enumerator || !result || (count > 1 && !fetched))
        return ATCO_E_POINTER;
    if (fetched)
        *fetched = 0;
    return guarded([&]() -> AtcoStatus {
        std::lock_guard lock(enumerator->object->lock);
        auto &cursor = enumerator->cursor();
        auto &entries = enumerator->object->collection->entries;
        Entries::iterator position;
        if (!advance_cursor(entries, cursor, position))
            return ATCO_E_FAIL;
        uint32_t n = 0;
        while (n < count && position != entries.end()) {
            auto status = copy_value(result[n], position->second.raw);
            if (status < 0)
                return status;
            ++n;
            set_cursor(cursor, entries, ++position);
            if (fetched)
                *fetched = n;
        }
        return n == count ? ATCO_OK : ATCO_FALSE;
    });
}

AtcoStatus atco_enum_skip(AtcoEnumerator *enumerator, uint32_t count)
{
    if (!enumerator)
        return ATCO_E_POINTER;
    if (count == 0)
        return ATCO_OK;
    std::lock_guard lock(enumerator->object->lock);
    auto &cursor = enumerator->cursor();
    auto &entries = enumerator->object->collection->entries;
    Entries::iterator position;
    if (!advance_cursor(entries, cursor, position))
        return ATCO_E_FAIL;
    while (count > 0 && position != entries.end()) {
        --count;
        ++position;
    }
    set_cursor(cursor, entries, position);
    return count == 0 ? ATCO_OK : ATCO_FALSE;
}

AtcoStatus atco_enum_reset(AtcoEnumerator *enumerator)
{
    if (!enumerator)
        return ATCO_E_POINTER;
    std::lock_guard lock(enumerator->object->lock);
    auto &entries = enumerator->object->collection->entries;
    set_cursor(enumerator->cursor(), entries, entries.begin());
    return ATCO_OK;
}

AtcoStatus atco_enum_clone(AtcoEnumerator *enumerator, AtcoEnumerator **result)
{
    if (!result)
        return ATCO_E_POINTER;
    *result = nullptr;
    if (!enumerator)
        return ATCO_E_POINTER;
    return guarded([&]() {
        std::lock_guard lock(enumerator->object->lock);
        auto clone = std::make_unique<AtcoEnumerator>(enumerator->object, false);
        clone->independent = enumerator->cursor();
        *result = clone.release();
        return ATCO_OK;
    });
}

void atco_enum_release(AtcoEnumerator *enumerator)
{
    delete enumerator;
}

AtcoStatus atco_real_set_default(AtcoObject *object, double value)
{
    return configure(object, &AtcoRealConfiguration::default_value, value);
}

AtcoStatus atco_real_set_lower_bound(AtcoObject *object, double value)
{
    return configure(object, &AtcoRealConfiguration::lower_bound, value);
}

AtcoStatus atco_real_set_upper_bound(AtcoObject *object, double value)
{
    return configure(object, &AtcoRealConfiguration::upper_bound, value);
}

AtcoStatus atco_real_set_type(AtcoObject *object, int32_t value)
{
    return configure(object, &AtcoRealConfiguration::type, value);
}

AtcoStatus atco_real_set_dimensionality(AtcoObject *object, AtcoValue *dimension)
{
    if (auto check = check_kind(object, Kind::RealSpec); check < 0)
        return check;
    if (!dimension)
        return ATCO_E_CAPE_ARGUMENT;
    auto status = guarded([&]() {
        std::lock_guard lock(object->lock);
        return copy_value(object->value.raw, *dimension);
    });
    if (status == ATCO_OK)
        atco_value_clear(dimension);
    return status;
}

AtcoStatus atco_real_get_dimensionality(AtcoObject *object, AtcoValue *result)
{
    if (auto check = check_kind(object, Kind::RealSpec); check < 0)
        return check;
    if (!result)
        return ATCO_E_CAPE_ARGUMENT;
    return guarded([&]() {
        std::lock_guard lock(object->lock);
        return copy_value(*result, object->value.raw);
    });
}

AtcoStatus atco_real_get_configuration(AtcoObject *object, AtcoRealConfiguration *result)
{
    if (auto check = check_kind(object, Kind::RealSpec); check < 0)
        return check;
    if (!result)
        return ATCO_E_CAPE_ARGUMENT;
    std::lock_guard lock(object->lock);
    *result = object->real_config;
    return ATCO_OK;
}

AtcoStatus atco_real_validate(AtcoObject *object, double value, AtcoValue *message, int16_t *valid)
{
    if (auto check = check_kind(object, Kind::RealSpec); check < 0)
        return check;
    if (!message || !valid)
        return ATCO_E_CAPE_ARGUMENT;
    return guarded([&]() {
        std::lock_guard lock(object->lock);
        const auto &configuration = object->real_config;
        // The two original ordered comparisons reject neither NaN nor equal endpoints.
        const bool inside = !(configuration.lower_bound > value || value > configuration.upper_bound);
        auto status = inside ? write_message(*message, "value is good")
                             : write_message(*message, "value is out of bounds");
        if (status == ATCO_OK)
            *valid = inside ? -1 : 0;
        return status;
    });
}

AtcoStatus atco_real_specification(AtcoObject *object, AtcoSpecification *result)
{
    if (auto check = check_kind(object, Kind::RealSpec); check < 0)
        return check;
    if (!result)
        return ATCO_E_POINTER;
    *result = {
        object_reference(object),
        [](void *p, int32_t *type) -> AtcoStatus {
            if (!type)
                return ATCO_E_CAPE_ARGUMENT;
            AtcoRealConfiguration configuration{};
            auto status = atco_real_get_configuration(static_cast<AtcoObject *>(p), &configuration);
            if (status == ATCO_OK)
                *type = configuration.type;
            return status;
        },
        [](void *p, double *value) -> AtcoStatus {
            if (!value)
                return ATCO_E_CAPE_ARGUMENT;
            AtcoRealConfiguration configuration{};
            auto status = atco_real_get_configuration(static_cast<AtcoObject *>(p), &configuration);
            if (status == ATCO_OK)
                *value = configuration.default_value;
            return status;
        },
        [](void *p, double value, AtcoValue *message, int16_t *valid) {
            return atco_real_validate(static_cast<AtcoObject *>(p), value, message, valid);
        }
    };
    return ATCO_OK;
}

AtcoStatus atco_parameter_set_specification(AtcoObject *object, const AtcoSpecification *specification)
{
    if (auto check = check_kind(object, Kind::Parameter); check < 0)
        return check;
    if (!specification || !specification->reference.context || !specification->get_type ||
        !valid_reference(specification->reference))
        return ATCO_E_CAPE_ARGUMENT;
    std::lock_guard lock(object->lock);
    const auto &previous = object->specification.reference;
    const auto &next = specification->reference;
    if (previous.context == next.context && previous.retain == next.retain &&
        previous.release == next.release) {
        object->specification = *specification;
    } else {
        auto owned = *specification;
        owned.reference = acquire(next);
        auto old = std::exchange(object->specification, owned);
        atco_reference_clear(&old.reference);
    }
    return ATCO_OK;
}

AtcoStatus atco_parameter_get_specification(AtcoObject *object, AtcoSpecification *result)
{
    if (auto check = check_kind(object, Kind::Parameter); check < 0)
        return check;
    if (!result)
        return ATCO_E_CAPE_ARGUMENT;
    std::lock_guard lock(object->lock);
    if (!object->specification.reference.context)
        return ATCO_E_CAPE_UNKNOWN;
    AtcoSpecification next = object->specification;
    next.reference = acquire(next.reference);
    atco_reference_clear(&result->reference);
    *result = next;
    return ATCO_OK;
}

AtcoStatus atco_parameter_put_value(AtcoObject *object, const AtcoValue *value)
{
    if (auto check = check_kind(object, Kind::Parameter); check < 0)
        return check;
    if (!value)
        return ATCO_E_INVALIDARG;
    return guarded([&]() {
        std::lock_guard lock(object->lock);
        return copy_value(object->value.raw, *value);
    });
}

AtcoStatus atco_parameter_get_value(AtcoObject *object, AtcoValue *result)
{
    if (auto check = check_kind(object, Kind::Parameter); check < 0)
        return check;
    if (!result)
        return ATCO_E_CAPE_ARGUMENT;
    return guarded([&]() {
        std::lock_guard lock(object->lock);
        return copy_value(*result, object->value.raw);
    });
}

AtcoStatus atco_parameter_set_mode(AtcoObject *object, int32_t mode)
{
    if (auto check = check_kind(object, Kind::Parameter); check < 0)
        return check;
    std::lock_guard lock(object->lock);
    object->mode = mode;
    return ATCO_OK;
}

AtcoStatus atco_parameter_get_mode(AtcoObject *object, int32_t *result)
{
    if (auto check = check_kind(object, Kind::Parameter); check < 0)
        return check;
    if (!result)
        return ATCO_E_CAPE_ARGUMENT;
    std::lock_guard lock(object->lock);
    *result = object->mode;
    return ATCO_OK;
}

AtcoStatus atco_parameter_get_validation_status(AtcoObject *object, int32_t *result)
{
    if (auto check = check_kind(object, Kind::Parameter); check < 0)
        return check;
    if (!result)
        return ATCO_E_CAPE_ARGUMENT;
    std::lock_guard lock(object->lock);
    *result = object->validation_status;
    return ATCO_OK;
}

AtcoStatus atco_parameter_validate(AtcoObject *object, AtcoValue *message, int16_t *valid)
{
    if (auto check = check_kind(object, Kind::Parameter); check < 0)
        return check;
    if (!message || !valid)
        return ATCO_E_CAPE_ARGUMENT;
    std::lock_guard lock(object->lock);
    SpecificationLease specification(object->specification);
    const auto &spec = specification.entry;
    if (!spec.reference.context)
        return ATCO_E_CAPE_UNKNOWN;
    int32_t type = -1;
    if (spec.get_type(spec.reference.context, &type) >= 0) {
        if (type != 0) {
            *valid = 0;
        } else {
            if (!spec.validate_real)
                return ATCO_E_CAPE_UNKNOWN;
            const auto &value = object->value.raw;
            if (value.type != ATCO_EMPTY && value.type != ATCO_R8)
                return ATCO_E_CAPE_ARGUMENT;
            const double number = value.type == ATCO_R8 ? value.as.real : 0.0;
            spec.validate_real(spec.reference.context, number, message, valid);
        }
    }
    object->validation_status = *valid == -1 ? 2 : 1;
    return ATCO_OK;
}

AtcoStatus atco_parameter_reset(AtcoObject *object)
{
    if (auto check = check_kind(object, Kind::Parameter); check < 0)
        return check;
    std::lock_guard lock(object->lock);
    SpecificationLease specification(object->specification);
    const auto &spec = specification.entry;
    if (!spec.reference.context)
        return ATCO_E_CAPE_UNKNOWN;
    int32_t type = -1;
    auto status = spec.get_type(spec.reference.context, &type);
    if (status < 0 || type != 0)
        return status;
    if (!spec.get_real_default)
        return ATCO_E_CAPE_UNKNOWN;
    double value = 0.0;
    status = spec.get_real_default(spec.reference.context, &value);
    if (status >= 0) {
        atco_value_clear(&object->value.raw);
        object->value.raw.type = ATCO_R8;
        object->value.raw.as.real = value;
    }
    return status;
}
