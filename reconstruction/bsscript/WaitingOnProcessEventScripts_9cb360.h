// Source exposure: mixed (the pinned image listing and its run-time type information; 2013 map names; declarations from the included merged headers).
// Code origin: written from the pinned image listing; the shape of the lookup loop follows the merged unit bssystem/UIntMap3df830_3df830 (0x3df830), which has a plain value.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript: EXE_RTTI
// QuestMgrInternal, WaitingOnProcessEventScripts: SYMBOLS(tesv-2013-map); the caller 0x9c6d30 is the BGSEventProcessedEvent handler of SkyrimScript::QuestCallbackMgr, and the map's quest manager keeps one table of that value
// WaitingOnProcessEventScripts::refCount, WaitingOnProcessEventScripts::unk04, WaitingOnProcessEventScripts::scripts, IncRef, DecRef, WaitingOnProcessEventScriptsMap: GUESS(low)
// BSTHashMap_9cb360, GetAt, BSTScatterTableEntry_9cb360: SYMBOLS(tesv-2013-map) STANDIN; the map's BSTHashMapBase::GetAt and entry type in a simpler form
// key, value, next, capacity, freeCount, lastFree, sentinel, entries, unk00, unk08, unk20: GUESS(low)
// BSTSmartPointer, CRC32Calculator, Array9cac50: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../unmapped/support/Array9cac50_9cac50.h"
#include "../unmapped/support/FreeFunction_9cbab0.h"
#include "IVirtualMachine.h"

namespace SkyrimScript
{
    namespace QuestMgrInternal
    {
        // The suspended scripts that wait for a story event to be processed. guess: from the name in the map.
        class WaitingOnProcessEventScripts
        {
        public:
            void          IncRef() { _InterlockedIncrement(&refCount); }  // interlocked: the owners are on several threads
            std::uint32_t DecRef() { return _InterlockedDecrement(&refCount); }  // interlocked: the owners are on several threads

            // volatile: changed by other threads with the interlocked increment and decrement above
            volatile long refCount;  // 00
            std::uint32_t unk04;     // 04
            Array9cac50   scripts;   // 08
        };
        static_assert(offsetof(WaitingOnProcessEventScripts, scripts) == 0x08, "WaitingOnProcessEventScripts::scripts offset");
        static_assert(sizeof(WaitingOnProcessEventScripts) == 0x20, "WaitingOnProcessEventScripts size");
    }
}

template <class Key, class Value>
struct BSTScatterTableEntry_9cb360
{
    Key                          key;    // 00
    Value                        value;  // 08
    BSTScatterTableEntry_9cb360* next;   // 10; null in a free slot
};

// A chained hash table with 32-bit keys. The merged BSTHashMap templates cannot express this lookup: the one in
// bsscript/BSTHashMap.h declares none, and the one in SkyrimVM_9da5f0.h returns from inside the walk.
template <class Key, class Value>
class BSTHashMap_9cb360
{
public:
    using Entry = BSTScatterTableEntry_9cb360<Key, Value>;

    // Copies the value stored for a key and says whether there was one. A miss leaves the output as it was.
    bool GetAt(const Key& a_key, Value& a_value) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf32(hash, a_key);
        bool found = false;
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != sentinel);
            }
        }
        return found;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C; a power of two
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    Entry*        sentinel;   // 18; ends every chain
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};

// From a 32-bit identifier to the scripts that wait for it.
using WaitingOnProcessEventScriptsMap = BSTHashMap_9cb360<std::uint32_t, BSTSmartPointer<SkyrimScript::QuestMgrInternal::WaitingOnProcessEventScripts>>;
static_assert(offsetof(WaitingOnProcessEventScriptsMap, entries) == 0x28, "WaitingOnProcessEventScriptsMap::entries offset");
