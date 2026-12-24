// Source exposure: mixed (names from the 2013 linker map and declarations from community headers, both through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: follows the merged BSTScatterTableBase::ClearEachImpl and KillTable (reconstruction/bsscript/BSTScatterTableBase_9bb380.h and .cpp), with the destruction of each entry added; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTScatterTable_7c8140: GUESS(low) STANDIN; the table class whose entries own their key and value
// KillTable, ClearEachImpl, ReleaseEntries: SYMBOLS(tesv-2013-map); as labelled in the included header
// IHandlerFunctor: EXE_RTTI; its reference count as a base comes from the same type information
// HandlerPtr7c8140, VisitEntry_7c84a0, a_visit, a_releaseStorage, a_key, a_value, entry, count, storage: GUESS(low)
// BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSTSmartPointer.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there; the type information of the dictionary says BSFixedStringCI
// Adapted bodies: ClearEachImpl, ReleaseEntries, KillTable, from BSTScatterTableBase in reconstruction/bsscript/BSTScatterTableBase_9bb380.h and .cpp
#pragma once

#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTSmartPointer.h"
#include "bsscript/BSTScatterTableBase_9bb380.h"

// A table whose entries have to be destroyed. The merged ClearEachImpl leaves the key and the value of an entry alone.
// The merged skyrim/ai/BSResponse_7c8250.h declares the function at 0x7c8140 as the destructor of a stand-in, Part7c8140.
template <class Key, class Value>
class BSTScatterTable_7c8140 : public BSTScatterTableBase<Key, Value>
{
public:
    // Shows every stored entry to the visitor and destroys it, and optionally gives the storage back.
    template <class Visitor>
    void ClearEachImpl(Visitor& a_visit, bool a_releaseStorage)
    {
        auto* entry = this->entries;
        if (entry) {
            auto count = this->capacity;
            while (count--) {
                if (entry->next) {
                    a_visit(entry->key, entry->value);
                    entry->next = nullptr;
                    entry->~Entry();
                }
                ++entry;
            }
            if (a_releaseStorage) {
                ReleaseEntries();
                this->capacity = 0;
                this->freeCount = 0;
                this->entries = nullptr;
                this->lastFree = 0;
                return;
            }
        } else {
            this->capacity = 0;
        }
        this->freeCount = this->capacity;
        this->lastFree = this->capacity;
    }

    // Returns the entry allocation to its owning heap. The merged member of this name has a body only for some other tables.
    void ReleaseEntries()
    {
        auto* storage = this->entries;
        if (g_memoryManagerState != MemoryManagerReady) {
            g_memoryManager.EnsureInit(g_memoryManagerState);
        }
        g_memoryManager.Free(storage, false);
    }

    // noexcept: the cleanup terminates if a visitor or a destructor throws (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    void KillTable() noexcept;
};

template <class Target, class Parameter>
class IHandlerFunctor;

class Actor;

// A handler for a named event of an actor. The count sits behind the table of virtual functions.
template <>
class IHandlerFunctor<Actor, BSFixedString> : public BSIntrusiveRefCounted
{
public:
    virtual ~IHandlerFunctor();  // 00
};

using HandlerPtr7c8140 = BSTSmartPointer<IHandlerFunctor<Actor, BSFixedString>>;

// Called for every entry before it is destroyed; the function at this address is empty.
// noexcept: the compared cleanup opens no separate unwind state for the entry callback (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
void VisitEntry_7c84a0(const BSFixedString& a_key, const HandlerPtr7c8140& a_value) noexcept;  // callee at 0x7c84a0, declared only

static_assert(sizeof(BSTScatterTable_7c8140<BSFixedString, HandlerPtr7c8140>::Entry) == 0x18, "entry stride");
