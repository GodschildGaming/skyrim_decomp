// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included bhkWorld_104a300.h; CommonLibSSE-NG declarations, sibling-build symbol names and CrashLogger PDB names through the included Havok headers).
// Code origin: written from the pinned image listing; the locked call follows the merged reconstruction/unmapped/support/bhkWorld_104a300.cpp and the append follows the merged reconstruction/bshavok/Ownerb58e40.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x104a1f0 bhkWorld_104a1f0::Function104a1f0
// CI hash: 0x104a1f0 ?Function104a1f0@bhkWorld_104a1f0@@QEAAXPEAX@Z
// Adapted bodies: the locked call, from bhkWorld::ExecuteWithWriteLock of the merged reconstruction/unmapped/support/bhkWorld_104a300.cpp (CC0-1.0); the append, from Ownerb58e40::Functionb58e40 of the merged reconstruction/bshavok/Ownerb58e40.cpp (MIT).
// target, guard, array: GUESS(low)
#include "bhkWorld_104a1f0.h"

#include "bshavok/hkArrayUtil.h"
#include "bshavok/hkContainerHeapAllocator.h"

// Appends a_item to a list of the Havok world, when there is one, under the write lock, then appends it to the list at 0xC560,
// which grows first when it is full.
void bhkWorld_104a1f0::Function104a1f0(void* a_item)
{
    WorldEntityTarget* target = GetWorldObj();
    if (target != nullptr) {
        WorldWriteLockGuard guard(this, 1u);
        target->Functionb58e40(a_item);
    }

    hkArray<void*>& array = unkC560;
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(void*));
    }
    array._data[array._size] = a_item;
    ++array._size;
}
