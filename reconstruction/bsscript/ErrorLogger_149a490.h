// Source exposure: mixed (2013 map names; community headers; the pinned image listing).
// Code origin: adapted in part: the table walk is from the merged bsscript/BSTScatterTableBase_9eb170.h, the rest is original, from the pinned image listing. The community headers RE/E/ErrorLogger.h and RE/B/BSTHashMap.h were opened for the layout.
// Adapted bodies: the table walk (ScatterTableIterator, ForEach) from reconstruction/bsscript/BSTScatterTableBase_9eb170.h and .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLockGuard_199fa0, BSSpinLockGuard_199fa0::_lock: GUESS(low) STANDIN; a view of the community class BSSpinLockGuard and its member
// BSScript::ErrorLogger: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the counting functions use are named
// PostErrorImpl, ResetImpl, Severity, PerThreadErrorCounts, fatalCount, errorCount, warningCount, threadErrorsLock, threadErrors: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetGlobalFatalCount, GetGlobalErrorCount, GetGlobalWarningCount, TotalFatalFunctor, TotalErrorFunctor, TotalWarningFunctor, ForEach, GetOccupied, BSContainer::ForEachResult: SYMBOLS(tesv-2013-map); ForEach and GetOccupied are members of the table classes there
// ScatterTableIterator, Table, Entry, Begin, End, current, end, Iterator, ForEachResult::Stop, ForEachResult::Continue, total, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSSpinLock.h"
#include "BSTScatterTableBase_9bad10.h"

// Holds a lock for its scope. The class in the shared BSSpinLockGuard_199fa0.h leaves the destructor out, and
// the functions here need it to release the lock.
class BSSpinLockGuard_199fa0
{
public:
    explicit BSSpinLockGuard_199fa0(BSSpinLock& a_lock);  // callee at 0x199fa0, declared only
    ~BSSpinLockGuard_199fa0()
    {
        if (_lock) {
            _lock->Unlock();
        }
    }

private:
    BSSpinLock* _lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard_199fa0) == 0x8, "BSSpinLockGuard size");

namespace BSContainer
{
    // What a functor tells the container that calls it.
    enum class ForEachResult : unsigned int
    {
        Stop,
        Continue
    };
}

// Walks the entries of a chained table that are in use; a free entry has no link.
template <class Key, class Value>
class ScatterTableIterator
{
public:
    using Table = BSTScatterTableBase<Key, Value>;
    using Entry = typename Table::Entry;

    ScatterTableIterator() : current(nullptr), end(nullptr) {}
    ScatterTableIterator(const Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

    static ScatterTableIterator Begin(const Table& a_table)
    {
        ScatterTableIterator first;
        if (a_table.entries) {
            const Entry* last = a_table.entries + a_table.capacity;
            first = ScatterTableIterator(GetOccupied(a_table.entries, last), last);
        }
        return first;
    }

    static ScatterTableIterator End(const Table& a_table)
    {
        ScatterTableIterator last;
        if (a_table.entries) {
            last = ScatterTableIterator(a_table.entries + a_table.capacity, a_table.entries + a_table.capacity);
        } else {
            last = ScatterTableIterator();
        }
        return last;
    }

    bool operator!=(const ScatterTableIterator& a_other) const { return current != a_other.current; }
    const Entry& operator*() const { return *current; }
    const ScatterTableIterator& operator++()
    {
        do {
            ++current;
        } while (current < end && !current->next);
        return *this;
    }

private:
    // The first entry in use at or after a_start, or a_end.
    static const Entry* GetOccupied(const Entry* a_start, const Entry* a_end)
    {
        bool occupied = false;
        const Entry* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    const Entry* current;  // 00
    const Entry* end;      // 08
};

// Calls the functor for every entry of the map until it asks to stop.
template <class Key, class Value, class Functor>
inline void ForEach(const BSTHashMap<Key, Value>& a_map, Functor& a_functor)
{
    using Iterator = ScatterTableIterator<Key, Value>;

    Iterator it;
    Iterator end;
    it = Iterator::Begin(a_map.table);
    end = Iterator::End(a_map.table);
    auto result = BSContainer::ForEachResult::Continue;
    while (it != end && result == BSContainer::ForEachResult::Continue) {
        result = a_functor((*it).key, (*it).value);
        ++it;
    }
}

namespace BSScript
{
    // Counts the script errors of each thread. The shared Logger_9bbc30.h keeps everything after the table
    // pointer in one unnamed block, and the functions here read the lock and the counts inside it.
    class ErrorLogger
    {
    public:
        enum class Severity
        {
            kInfo,
            kWarning,
            kError,
            kFatal
        };

        struct PerThreadErrorCounts
        {
            std::uint32_t fatalCount;    // 0
            std::uint32_t errorCount;    // 4
            std::uint32_t warningCount;  // 8
        };
        static_assert(sizeof(PerThreadErrorCounts) == 0xC, "PerThreadErrorCounts size");

        // Adds up the fatal errors of the entries it is called with.
        class TotalFatalFunctor
        {
        public:
            BSContainer::ForEachResult operator()(std::uint32_t, const PerThreadErrorCounts& a_counts)
            {
                total += a_counts.fatalCount;
                return BSContainer::ForEachResult::Continue;
            }

            std::uint32_t total = 0;  // 0
        };

        // The same for the ordinary errors.
        class TotalErrorFunctor
        {
        public:
            BSContainer::ForEachResult operator()(std::uint32_t, const PerThreadErrorCounts& a_counts)
            {
                total += a_counts.errorCount;
                return BSContainer::ForEachResult::Continue;
            }

            std::uint32_t total = 0;  // 0
        };

        // The same for the warnings.
        class TotalWarningFunctor
        {
        public:
            BSContainer::ForEachResult operator()(std::uint32_t, const PerThreadErrorCounts& a_counts)
            {
                total += a_counts.warningCount;
                return BSContainer::ForEachResult::Continue;
            }

            std::uint32_t total = 0;  // 0
        };

        virtual ~ErrorLogger();                                                      // 00
        virtual void PostErrorImpl(const char* a_message, Severity a_severity) = 0;  // 01
        virtual void ResetImpl();                                                    // 02

        std::uint32_t GetGlobalFatalCount() const;    // compared: 0x149a490
        std::uint32_t GetGlobalErrorCount() const;    // at 0x149a590, defined in its own unit
        std::uint32_t GetGlobalWarningCount() const;  // at 0x149a690, defined in its own unit

    private:
        std::uint8_t unk08[0x58];                                      // 08; storage of the BSTEventSource<LogEvent> base, left out here
        mutable BSSpinLock threadErrorsLock;                           // 60
        BSTHashMap<std::uint32_t, PerThreadErrorCounts> threadErrors;  // 68
    };
    static_assert(sizeof(ErrorLogger) == 0x98, "ErrorLogger size");
}
