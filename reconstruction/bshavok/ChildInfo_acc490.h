// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbNode: EXE_RTTI STANDIN; only what these functions need is declared
// ReserveArray, node, unk08, isActivationKnown, ChildrenInfo, SetSize, nodes: GUESS(low); offsets and sizes are from the listing
// ChildInfo: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

void ReserveArray(hkMemoryAllocator& a_allocator, void* a_array, std::int32_t a_capacity, std::int32_t a_elementSize);  // callee at 0xaa36f0

class hkbNode;

struct ChildInfo
{
    hkbNode*     node;               // 00
    std::uint8_t unk08[0x2];         // 08
    hkBool       isActivationKnown;  // 0A
};

struct ChildrenInfo
{
    // Makes room when needed, then sets the count.
    void SetSize(std::int32_t a_size)
    {
        hkArray<ChildInfo>& array = *nodes;
        const std::int32_t  capacity = array._capacityAndFlags & 0x3FFFFFFF;
        if (capacity < a_size) {
            const std::int32_t doubled = capacity * 2;
            ReserveArray(g_containerHeapAllocator, &array, a_size < doubled ? doubled : a_size, sizeof(ChildInfo));
        }
        array._size = a_size;
    }

    hkArray<ChildInfo>* nodes;              // 00
    std::uint8_t        unk08[0x2];         // 08
    hkBool              isActivationKnown;  // 0A
};
