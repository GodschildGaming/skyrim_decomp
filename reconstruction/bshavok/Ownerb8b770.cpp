// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers; CrashLogger PDB names and sibling symbol-file names through hkArrayUtil.h).
// Code origin: original reconstruction from the pinned image listing; the append follows reconstruction/bshavok/Ownerb58cc0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb8b770 Ownerb8b770::AddCommand0A
// CI hash: 0xb8b770 ?AddCommand0A@Ownerb8b770@@QEAAXXZ
// CI hash: 0xb8b7d0 ?AddCommand0B@Ownerb8b770@@QEAAXXZ
// CI hash: 0xb8c710 ?AddCommand00@Ownerb8b770@@QEAAXXZ
// 0xb8b7d0 Ownerb8b770::AddCommand0B
// 0xb8c710 Ownerb8b770::AddCommand00
// Adapted bodies: the append, from the merged 0xb58cc0 (reconstruction/bshavok/Ownerb58cc0.cpp).
#include "Ownerb8b770.h"

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// Appends the command 0A and notes that it was given.
void Ownerb8b770::AddCommand0A()
{
    hkArray<std::int32_t>& array = scheme->commands;
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(std::int32_t));
    }
    array._data[array._size] = kCommand0A;
    ++array._size;
    unk1E = true;
}

// Appends the command 0B and notes that it was given.
void Ownerb8b770::AddCommand0B()
{
    hkArray<std::int32_t>& array = scheme->commands;
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(std::int32_t));
    }
    array._data[array._size] = kCommand0B;
    ++array._size;
    unk1F = true;
}

// Appends the command 00.
void Ownerb8b770::AddCommand00()
{
    hkArray<std::int32_t>& array = scheme->commands;
    if (array._size == (array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &array, sizeof(std::int32_t));
    }
    array._data[array._size] = kCommand00;
    ++array._size;
}
