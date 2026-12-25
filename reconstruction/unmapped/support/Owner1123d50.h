// Source exposure: mixed (the pinned image listing; names from the included bshavok headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Owner1123d50, Owner1123d50::Release, Owner1123d50::first, Owner1123d50::second, ElementFirst1123d50, ElementSecond1123d50, unk*: GUESS(low) STANDIN; only the element sizes show in the code
// ClearAndDeallocate, kNotOwned1123d50, a_array: GUESS(low) STANDIN
// hkArray, hkArrayUtil, hkContainerHeapAllocator: from the included bshavok headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArray.h"
#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"

// The capacity word has this bit set when the array does not own its storage.
constexpr std::int32_t kNotOwned1123d50 = static_cast<std::int32_t>(0x80000000u);

// Empties an array, hands its storage back to the container heap when it owns it, and leaves it without storage.
template <class T>
inline void ClearAndDeallocate(hkArray<T>& a_array)
{
    a_array._size = 0;
    if (a_array._capacityAndFlags >= 0) {
        hkContainerHeapAllocator::getAllocator().BufFree(a_array._data, (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask) * sizeof(T));
    }
    a_array._data = nullptr;
    a_array._capacityAndFlags = kNotOwned1123d50;
}

// guess: an element of the first array
struct ElementFirst1123d50
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

// guess: an element of the second array
struct ElementSecond1123d50
{
    std::uint32_t unk00;  // 00
};

// Two Havok arrays in a row (stand-in; the real owner is not known).
class Owner1123d50
{
public:
    void Release();  // compared: 0x1123d50

    hkArray<ElementFirst1123d50>  first;   // 00
    hkArray<ElementSecond1123d50> second;  // 10
};
static_assert(offsetof(Owner1123d50, second) == 0x10, "second array offset");
static_assert(sizeof(ElementFirst1123d50) == 0x30 && sizeof(ElementSecond1123d50) == 4, "element sizes");
