// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names, through the included headers; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CacheDriveTask_ed84b0: EXE_RTTI STANDIN; BSResource::CacheDrive::Task in the image
// CountedBase_ed84b0, CountedBase_ed84b0::refCount, ops, name, unk30, unk38, unk39, a_name: GUESS(low)
// BSTArray: from MovementMessageWarpToMultiple.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim/ai/movement/MovementMessageWarpToMultiple.h"

// The reference count of shared objects, which starts at zero. The merged BSIntrusiveRefCounted views either have no
// constructor or come with the storage classes.
class CountedBase_ed84b0
{
public:
    CountedBase_ed84b0()
        : refCount(0)
    {
    }

    std::uint32_t refCount;  // 00
};

// A set of file operations of the cache drive.
class CacheDriveTask_ed84b0 : public CountedBase_ed84b0
{
public:
    explicit CacheDriveTask_ed84b0(const char* a_name);  // compared: 0xed84b0
    virtual ~CacheDriveTask_ed84b0();

    BSTArray<void*> ops;    // 10
    const char*     name;   // 28
    std::uint64_t   unk30;  // 30
    bool            unk38;  // 38
    bool            unk39;  // 39
};
static_assert(offsetof(CacheDriveTask_ed84b0, name) == 0x28, "name offset");
static_assert(offsetof(CacheDriveTask_ed84b0, unk38) == 0x38, "flags offset");
