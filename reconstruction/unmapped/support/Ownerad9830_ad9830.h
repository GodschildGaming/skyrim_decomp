// Source exposure: mixed (the pinned image listing; through bshavok/hkpPhysicsSystem_b7afa0.h, community declarations, the 2013 symbol map, run-time type information of the image and the FNV and Fallout 3 siblings).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerad9830, Ownerb3fc00, Ownerbfd730, Owner1104f20, Owner1124120: GUESS(low) STANDIN; the owner classes are not identified, only their pointer arrays
// Functionad9830, Functionb3fc00, Functionbfd730, Function1104f20, Function1124120, items, unk00, a_item, index: GUESS(low)
// hkReferencedObject, RemoveReference, RemoveAt: from bshavok/hkReferencedObject_aa26b0.h and bshavok/hkpPhysicsSystem_b7afa0.h, labelled there
// hkArray, hkArraySearch: from bshavok/hkArray.h and bshavok/hkArraySearch.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkArraySearch.h"
#include "../../bshavok/hkpPhysicsSystem_b7afa0.h"

// Five owners of a pointer array. The functions that add to four of these arrays are probably the merged
// 0xad97d0, 0xbfd6d0, 0x1104ec0 and 0x11240c0, which sit just before these and use the same offsets.

// Keeps its array at 0x30.
class Ownerad9830
{
public:
    void Functionad9830(void* a_item);  // compared: 0xad9830

    std::uint64_t  unk00[6];  // 00
    hkArray<void*> items;     // 30
};
static_assert(offsetof(Ownerad9830, items) == 0x30, "Ownerad9830::items offset");

// Keeps an array of counted objects at 0x48.
class Ownerb3fc00
{
public:
    void Functionb3fc00(hkReferencedObject* a_item);  // compared: 0xb3fc00

    std::uint64_t                unk00[9];  // 00
    hkArray<hkReferencedObject*> items;     // 48
};
static_assert(offsetof(Ownerb3fc00, items) == 0x48, "Ownerb3fc00::items offset");

// Keeps its array at 0x40.
class Ownerbfd730
{
public:
    void Functionbfd730(void* a_item);  // compared: 0xbfd730

    std::uint64_t  unk00[8];  // 00
    hkArray<void*> items;     // 40
};
static_assert(offsetof(Ownerbfd730, items) == 0x40, "Ownerbfd730::items offset");

// Keeps its array at 0x30.
class Owner1104f20
{
public:
    void Function1104f20(void* a_item);  // compared: 0x1104f20

    std::uint64_t  unk00[6];  // 00
    hkArray<void*> items;     // 30
};
static_assert(offsetof(Owner1104f20, items) == 0x30, "Owner1104f20::items offset");

// Keeps its array at 0x40.
class Owner1124120
{
public:
    void Function1124120(void* a_item);  // compared: 0x1124120

    std::uint64_t  unk00[8];  // 00
    hkArray<void*> items;     // 40
};
static_assert(offsetof(Owner1124120, items) == 0x40, "Owner1124120::items offset");
