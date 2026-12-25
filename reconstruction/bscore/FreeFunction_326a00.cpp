// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; a matched repo unit adapted from another sibling, through the included header; community headers through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404b0000_9_f2.cpp:6
// 0x326a00 ArrayPartitionRecursive
// CI hash: 0x326a00 ?ArrayPartitionRecursive@@YAIAEAV?$BSTArray@MVBSTArrayHeapAllocator@@@@AEBUArrayQuickSortFunctor@@II@Z
// Adapted bodies: ArrayPartitionRecursive and ArrayQuickSortFunctor follow the cited segment of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Adapted bodies: ItemAt is treated as adapted; the sibling sources cited in this header have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_1_o2_mbstarrayheap.cpp:69
#include "FreeFunction_326a00.h"
#include <cstring>

namespace
{
// The number at a place of the array.
inline float& ItemAt(FloatArray326a00& a_array, std::uint32_t a_index)
{
    return static_cast<float*>(a_array.QBuffer())[a_index];
}

// Exchanges two numbers as raw storage.
inline void Swap(float& a_left, float& a_right)
{
    std::uint32_t left;
    std::memcpy(&left, &a_left, sizeof(float));
    std::memcpy(&a_left, &a_right, sizeof(float));
    std::memcpy(&a_right, &left, sizeof(float));
}
}

// Uses the first number as the pivot: larger numbers move behind it, the others in front of it.
std::uint32_t ArrayPartitionRecursive(FloatArray326a00& a_array, const ArrayQuickSortFunctor& a_isAfter,
                                      std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t left = a_low;
    const float& pivot = ItemAt(a_array, a_low);
    std::uint32_t last = a_high;
    while (left < last)
    {
        while (left < last && a_isAfter(ItemAt(a_array, last), pivot))
        {
            --last;
        }
        while (left < last && !a_isAfter(ItemAt(a_array, left), pivot))
        {
            ++left;
        }
        if (left < last)
        {
            Swap(ItemAt(a_array, left), ItemAt(a_array, last));
        }
    }
    Swap(ItemAt(a_array, a_low), ItemAt(a_array, last));
    return last;
}
