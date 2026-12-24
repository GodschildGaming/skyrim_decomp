// Source exposure: mixed (the pinned image listing; through Ownerb58cc0.h, CommonLibSSE-NG declarations; the sibling decompilation through the unit of 0xb4af40).
// Code origin: original declarations; the body follows the merged unit of 0xb4af40 (bshavok/hkpEntity_b4af40), with another owner and array type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpphantom.cpp:331
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb58d20 Ownerb58d20::Functionb58d20
// CI hash: 0xb58d20 ?Functionb58d20@Ownerb58d20@@QEAAXPEAX@Z
// Adapted bodies: FindItem and the compared body, from 0xb4af40 (bshavok/hkpEntity_b4af40.cpp); FindListener there comes from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0)
#include "Ownerb58d20.h"

namespace
{
    // Position of a_item in a_items, or -1 when it is not there.
    inline int FindItem(const hkArray<void*>& a_items, void* a_item)
    {
        for (int i = 0; i < a_items._size; ++i) {
            if (a_items._data[i] == a_item) {
                return i;
            }
        }
        return -1;
    }
}

// Clears the slot that holds a_item. The item is expected to be in the array; a missing one is not checked for.
void Ownerb58d20::Functionb58d20(void* a_item)
{
    items._data[FindItem(items, a_item)] = nullptr;
}
