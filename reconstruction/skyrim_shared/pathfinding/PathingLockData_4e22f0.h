// Source exposure: mixed (CrashLogger PDB names and sibling-build symbol names through the included headers; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations; community declarations through the included headers).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the class declarations are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingLockData, BSPathingLockData, BSIntrusiveRefCounted: EXE_RTTI STANDIN; named by the type descriptors of the creator and of the class's virtual table
// refCount, unk10, unk18, unk40, a_size: GUESS(low)
// ActorLockData: from skyrim_shared/actors/ActorLockData_268110.h, labelled there
// BSTDerivedCreator: from bssystem/BSTDerivedCreator.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bssystem/BSTDerivedCreator.h"
#include "skyrim_shared/actors/ActorLockData_268110.h"

// The reference count of a shared object.
struct BSIntrusiveRefCounted
{
    // Starts without references.
    BSIntrusiveRefCounted() : refCount(0) {}

    std::uint32_t refCount;  // 00
};

class BSPathingLockData : public BSIntrusiveRefCounted
{
public:
    // Adds nothing to the count.
    BSPathingLockData() {}
    virtual ~BSPathingLockData();  // 00

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(BSPathingLockData) == 0x10, "BSPathingLockData size");

class PathingLockData : public BSPathingLockData
{
public:
    // Starts with a clear value, no actor or keys, and the last flag set.
    PathingLockData() :
        unk10(0),
        unk40(1)
    {
    }

    std::uint32_t unk10;  // 10
    ActorLockData unk18;  // 18
    std::uint8_t  unk40;  // 40
};
static_assert(offsetof(PathingLockData, refCount) == 0x08, "refCount offset");
static_assert(offsetof(PathingLockData, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(PathingLockData, unk18) == 0x18, "unk18 offset");
static_assert(offsetof(PathingLockData, unk40) == 0x40, "unk40 offset");
static_assert(sizeof(PathingLockData) == 0x48, "the allocation size the creator requests");
