// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB names through hkMemoryAllocator_aaa830.h).
// Code origin: the declaration of hkContainerTempAllocator follows the merged reconstruction/bshavok/hkpWorld_b5a190.h, with the full table of its base from hkMemoryAllocator_aaa830.h; the overridden slots and the definition are from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkContainerTempAllocator, Allocator: EXE_RTTI
// BlockAlloc, BlockFree, BufAlloc, BufFree, GetMemoryStatistics, GetAllocatedSize: CRASHLOGGER_PDB(59818@2026.10.24)
// a_numBytes, a_ptr, a_reqNumBytesInOut, a_usage, a_obj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// s_alloc: GUESS(low)
#pragma once

#include "hkMemoryAllocator_aaa830.h"

// The allocator temporary containers use. The merged hkpWorld_b5a190.h declares it too, on a base with fewer table slots.
struct hkContainerTempAllocator
{
    struct Allocator : hkMemoryAllocator
    {
        void* BlockAlloc(int a_numBytes) override;                     // 01
        void BlockFree(void* a_ptr, int a_numBytes) override;          // 02
        void* BufAlloc(int& a_reqNumBytesInOut) override;              // 03
        void BufFree(void* a_ptr, int a_numBytes) override;            // 04
        void GetMemoryStatistics(MemoryStatistics& a_usage) override;  // 08
        int GetAllocatedSize(const void* a_obj, int a_numBytes) override;  // 09
    };

    // The functions at 0x202480, 0x4086e0 and 0x409fd0 use this object.
    // The merged StaticObjectWrappers.h names the same address StaticData20bce00, as storage without a type.
    static Allocator s_alloc;
};
