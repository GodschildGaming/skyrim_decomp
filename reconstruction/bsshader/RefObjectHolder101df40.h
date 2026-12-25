// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and the public New Vegas and Fallout 3 sibling decompilations through the included header; the public New Vegas sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and changed after the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d20000_2_o2.cpp:9
// RefObjectHolder101df40, ReleaseAll, object00, object08, object10, object18, unk20, object70, object78, object80, object88, object90, object98, objectA0, objectA8, objectB0: GUESS(low) STANDIN
#pragma once

#include "../gamebryo/nimain/NiPointer.h"

#include <cstddef>
#include <cstdint>

// A renderer object that keeps thirteen reference-counted objects alive.
struct RefObjectHolder101df40
{
    // Lets go of all held objects; the holder itself stays usable.
    void ReleaseAll();

    NiPointer<NiRefObject> object00;     // 00
    NiPointer<NiRefObject> object08;     // 08
    NiPointer<NiRefObject> object10;     // 10
    NiPointer<NiRefObject> object18;     // 18
    std::uint8_t           unk20[0x50];  // 20
    NiPointer<NiRefObject> object70;     // 70
    NiPointer<NiRefObject> object78;     // 78
    NiPointer<NiRefObject> object80;     // 80
    NiPointer<NiRefObject> object88;     // 88
    NiPointer<NiRefObject> object90;     // 90
    NiPointer<NiRefObject> object98;     // 98
    NiPointer<NiRefObject> objectA0;     // A0
    NiPointer<NiRefObject> objectA8;     // A8
    NiPointer<NiRefObject> objectB0;     // B0
};
static_assert(offsetof(RefObjectHolder101df40, object70) == 0x70, "object70 offset");
static_assert(offsetof(RefObjectHolder101df40, objectB0) == 0xB0, "objectB0 offset");
