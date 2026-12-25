// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PathingLockData, BSPathingLockData: EXE_RTTI
// ActorLockData: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingLockData_4e2430, LockDataBase_4e2430, LockCount_4e2430, LockMember_4e2430, refCount, actorHandle, lockData, unk40: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../actors/ActorLockData_268110.h"

struct LockCount_4e2430
{
    LockCount_4e2430() : refCount(0) {}

    std::uint32_t refCount;  // 00
};

class LockDataBase_4e2430 : public LockCount_4e2430
{
public:
    virtual ~LockDataBase_4e2430() {}
};

// The merged ActorLockData does not declare its destructor.
class LockMember_4e2430 : public ActorLockData
{
public:
    ~LockMember_4e2430();
};

// A view of PathingLockData: the merged ones declare no constructor, or define it in the class (0x4e25f0).
class PathingLockData_4e2430 : public LockDataBase_4e2430
{
public:
    PathingLockData_4e2430();  // compared: 0x4e2430
    ~PathingLockData_4e2430() override;

    std::uint32_t     actorHandle;  // 10
    LockMember_4e2430 lockData;     // 18
    bool              unk40;        // 40
};
static_assert(offsetof(PathingLockData_4e2430, refCount) == 0x08, "refCount offset");
static_assert(offsetof(PathingLockData_4e2430, lockData) == 0x18, "lockData offset");
static_assert(offsetof(PathingLockData_4e2430, unk40) == 0x40, "unk40 offset");
