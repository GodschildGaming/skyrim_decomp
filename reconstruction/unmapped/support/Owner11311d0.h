// Source exposure: mixed (the pinned image listing; names from the included bshavok headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Owner11311d0, Owner11311d0::Release, Owner11311d0::first, Owner11311d0::second, ElementFirst11311d0, ElementSecond11311d0, unk*: GUESS(low) STANDIN; only the element sizes show in the code
// ClearAndDeallocate: from Owner1123d50.h, labelled there
// hkArray: from the included bshavok headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Owner1123d50.h"

// guess: an element of the first array
struct ElementFirst11311d0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};

// guess: an element of the second array
struct ElementSecond11311d0
{
    std::uint16_t unk00;  // 00
};

// Two Havok arrays in a row (stand-in; the real owner is not known).
class Owner11311d0
{
public:
    void Release();  // compared: 0x11311d0

    hkArray<ElementFirst11311d0>  first;   // 00
    hkArray<ElementSecond11311d0> second;  // 10
};
static_assert(offsetof(Owner11311d0, second) == 0x10, "second array offset");
static_assert(sizeof(ElementFirst11311d0) == 0x30 && sizeof(ElementSecond11311d0) == 2, "element sizes");
