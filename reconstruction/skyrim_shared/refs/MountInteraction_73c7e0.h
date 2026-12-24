// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations; sibling-build symbol names through the included shared header).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing and the image's run-time type information.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MountInteraction: EXE_RTTI; named by the type descriptors of the creator and of the class's virtual table
// RefrInteraction, SyncQueueObj, actor, targetRefr, synced: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a partial view, only the constructor and the destructor slot are declared, and the handles are plain numbers
// BSIntrusiveRefCounted: EXE_RTTI STANDIN; the counter base of the queue object
// refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// InteractionEntry: STANDIN GUESS(low); an element of the array, only its size is known
// unk00, unk20, kFirstCapacity, a_size: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase: from bscore/BSTArray_73c7e0.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_73c7e0.h"
#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"

struct BSIntrusiveRefCounted
{
    std::uint32_t refCount;  // 00
};

class SyncQueueObj : public BSIntrusiveRefCounted
{
public:
    virtual ~SyncQueueObj();  // 00

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(SyncQueueObj) == 0x10, "SyncQueueObj size");

class RefrInteraction : public SyncQueueObj
{
public:
    RefrInteraction();            // callee at 0x78c540
    ~RefrInteraction() override;  // 00; callee at 0x78c5f0

    std::uint32_t actor;       // 10
    std::uint32_t targetRefr;  // 14
    bool          synced;      // 18
};
static_assert(offsetof(RefrInteraction, actor) == 0x10, "RefrInteraction::actor offset");
static_assert(offsetof(RefrInteraction, targetRefr) == 0x14, "RefrInteraction::targetRefr offset");
static_assert(offsetof(RefrInteraction, synced) == 0x18, "RefrInteraction::synced offset");
static_assert(sizeof(RefrInteraction) == 0x20, "RefrInteraction size");

// One 8-byte element of the interaction's array.
struct InteractionEntry
{
    std::uint64_t unk00;  // 00
};

class MountInteraction : public RefrInteraction
{
public:
    // The number of elements the array first has room for.
    static constexpr std::uint32_t kFirstCapacity = 2;

    // Starts with an empty array that has room for two elements.
    MountInteraction() : unk20(kFirstCapacity) {}

    BSTArray<InteractionEntry> unk20;  // 20
};
static_assert(offsetof(MountInteraction, unk20) == 0x20, "MountInteraction::unk20 offset");
static_assert(sizeof(MountInteraction) == 0x38, "the allocation size the creator requests");
