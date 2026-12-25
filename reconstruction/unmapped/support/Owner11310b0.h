// Source exposure: mixed (the pinned image listing; names from the included bshavok headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Owner11310b0, Owner11310b0::Release, Owner11310b0::first, Owner11310b0::second, ElementFirst11310b0, ElementSecond11310b0, unk*: GUESS(low) STANDIN; only the element sizes show in the code
// ClearAndDeallocate: from Owner1123d50.h, labelled there
// hkArray: from the included bshavok headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Owner1123d50.h"

// guess: an element of the first array
struct ElementFirst11310b0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// guess: an element of the second array
struct ElementSecond11310b0
{
    std::uint16_t unk00;  // 00
};

// Two Havok arrays in a row (stand-in; the real owner is not known).
class Owner11310b0
{
public:
    void Release();  // compared: 0x11310b0

    hkArray<ElementFirst11310b0>  first;   // 00
    hkArray<ElementSecond11310b0> second;  // 10
};
static_assert(offsetof(Owner11310b0, second) == 0x10, "second array offset");
static_assert(sizeof(ElementFirst11310b0) == 0x20 && sizeof(ElementSecond11310b0) == 2, "element sizes");
