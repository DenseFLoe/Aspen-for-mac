#ifndef ASPEN_NGP_RECYCLED_KEYS_HPP
#define ASPEN_NGP_RECYCLED_KEYS_HPP

#include <bit>
#include <cstdint>
#include <deque>
#include <optional>
#include <stdexcept>
#include <unordered_map>
#include <utility>
#include <vector>

namespace aspen::ngp {

template <class T>
class DictionaryWithRecycledKeys {
protected:
    using Key = std::int32_t;

    Key peekNewKey() const
    {
        if (!recycled_.empty()) {
            return recycled_.front();
        }
        return std::bit_cast<Key>(static_cast<std::uint32_t>(entries_.size()) + 1u);
    }

    Key add(T value)
    {
        const Key key = peekNewKey();
        if (entries_.contains(key)) {
            if (!recycled_.empty()) {
                recycled_.pop_front();
            }
            throw std::invalid_argument("key already exists");
        }

        // The original assigns keys FIFO; .NET Framework reuses enumeration slots LIFO.
        const bool append = freeSlot_ == noSlot;
        const std::size_t slot = append ? slots_.size() : freeSlot_;
        if (append) {
            slots_.push_back({});
        }
        try {
            entries_.emplace(key, Entry{slot, std::move(value)});
        } catch (...) {
            if (append) {
                slots_.pop_back();
            }
            throw;
        }
        if (!append) {
            freeSlot_ = slots_[slot].next;
        }
        slots_[slot].key = key;
        if (!recycled_.empty()) {
            recycled_.pop_front();
        }
        return key;
    }

    void remove(Key key)
    {
        // The base class enqueues a key even when it is absent.
        recycled_.push_back(key);
        const auto found = entries_.find(key);
        if (found != entries_.end()) {
            const std::size_t slot = found->second.slot;
            slots_[slot] = {std::nullopt, freeSlot_};
            freeSlot_ = slot;
            entries_.erase(found);
        }
    }

    void clear() noexcept
    {
        entries_.clear();
        recycled_.clear();
        slots_.clear();
        freeSlot_ = noSlot;
    }

    bool containsKey(Key key) const { return entries_.contains(key); }
    std::size_t count() const noexcept { return entries_.size(); }
    const T& valueForKey(Key key) const { return entries_.at(key).value; }

    std::vector<Key> keys() const
    {
        std::vector<Key> result;
        result.reserve(entries_.size());
        for (const Slot& slot : slots_) {
            if (slot.key) {
                result.push_back(*slot.key);
            }
        }
        return result;
    }

    template <class Function>
    void forEachValue(Function&& function) const
    {
        for (const auto& entry : entries_) {
            function(entry.second.value);
        }
    }

private:
    static constexpr std::size_t noSlot = static_cast<std::size_t>(-1);
    struct Entry {
        std::size_t slot;
        T value;
    };
    struct Slot {
        std::optional<Key> key;
        std::size_t next = noSlot;
    };

    std::unordered_map<Key, Entry> entries_;
    std::deque<Key> recycled_;
    std::vector<Slot> slots_;
    std::size_t freeSlot_ = noSlot;
};

} // namespace aspen::ngp

#endif
