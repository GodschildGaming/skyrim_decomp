// Source exposure: mixed (the pinned image listing and its RTTI; community declarations and CrashLogger PDB names in the included headers).
// Code origin: written from the pinned image listing.
// Adapted bodies: none known
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAutoQueuedResourceCollection: EXE_RTTI; from the table that its users store
// TESModelAndAnimationHandles_151f40: STANDIN EXE_RTTI; a view of AnimationSystemUtils::TESModelAndAnimationHandles, which no merged header declares
// CollectionPtr152160, CollectionPtr152160::operator=, GetCollection, ptr, collection, parent, priority: GUESS(low)
// QueuedCollection152160, PostFlushNotify152160: STANDIN EXE_RTTI; views of BSQueuedResourceCollection and BSResource::IEntryDB::PostFlushNotify
// unk08, unk10, unk50, unk58, unk5C, unk80, unk88, unk90: GUESS(low)
// QueuedFile, BSTask::refCount: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// MemoryManager, BSTArrayBase: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTArray.h"
#include "bscore/MemoryManager.h"
#include "bssystem/QueuedFile_fc7900.h"

// Holds one reference to a queued task.
template <class T>
class CollectionPtr152160
{
public:
    CollectionPtr152160() :
        ptr(nullptr)
    {
    }

    ~CollectionPtr152160();  // gives the reference back

    CollectionPtr152160& operator=(T* a_rhs)
    {
        T* old = ptr;
        if (a_rhs != old) {
            if (a_rhs) {
                // Tasks are shared between threads, so their count is updated atomically.
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_rhs->refCount));
            }
            ptr = a_rhs;
            // The last holder deletes the task; the count is updated atomically here too.
            if (old && _InterlockedDecrement(reinterpret_cast<volatile long*>(&old->refCount)) == 0) {
                delete old;
            }
        }
        return *this;
    }

    T* ptr;  // 00
};
static_assert(sizeof(CollectionPtr152160<QueuedFile>) == 0x8, "CollectionPtr152160 size");

// Makes a collection of queued resources when one is first needed.
template <class Collection>
class BSAutoQueuedResourceCollection
{
public:
    virtual ~BSAutoQueuedResourceCollection();

    CollectionPtr152160<Collection>& GetCollection()
    {
        if (!collection.ptr) {
            collection = new Collection(priority, parent);
        }
        return collection;
    }

    CollectionPtr152160<Collection> collection;  // 08
    QueuedFile*                     parent;      // 10
    std::uint32_t                   priority;    // 18
};
static_assert(sizeof(BSAutoQueuedResourceCollection<QueuedFile>) == 0x20, "BSAutoQueuedResourceCollection size");

// The second base of the collections. guess: it is told when the database has been emptied.
class PostFlushNotify152160
{
public:
    virtual ~PostFlushNotify152160();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(PostFlushNotify152160) == 0x18, "PostFlushNotify152160 size");

// What the collections share. The merged headers of BSQueuedResourceCollection declare a QueuedFile without its reference count.
class QueuedCollection152160 : public QueuedFile, public PostFlushNotify152160
{
public:
    ~QueuedCollection152160() override;

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint64_t unk50;        // 50
    std::uint32_t unk58;        // 58; only the highest bit is set at first
    std::uint8_t  unk5C[0x24];  // 5C; guess: storage for a few handles
    BSTArrayBase  unk80;        // 80
};
static_assert(sizeof(QueuedCollection152160) == 0x88, "QueuedCollection152160 size");

// The collection of queued resources that is made on first use.
class TESModelAndAnimationHandles_151f40 : public QueuedCollection152160
{
public:
    TESModelAndAnimationHandles_151f40(std::uint32_t a_priority, QueuedFile* a_parent);  // callee at 0x151f40
    ~TESModelAndAnimationHandles_151f40() override;

    void* unk88;  // 88; null at first
    void* unk90;  // 90; null at first
};
static_assert(sizeof(TESModelAndAnimationHandles_151f40) == 0x98, "TESModelAndAnimationHandles_151f40 size");

// Instantiated in the matching .cpp.
extern template class BSAutoQueuedResourceCollection<TESModelAndAnimationHandles_151f40>;
