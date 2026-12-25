// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BlendList_f572c0::Add, BlendList_f572c0, BlendSlot_f572c0, BlendTag_f572c0, Blender_f572c0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// blender, unk08, unk10, unk18, priority, name, property, controller, controllerID, interpolator, unk00, size, growBy, slots, tags, Grow, a_blender, a_tag, a_priority, index, previous: GUESS(low); puts an interpolator with its tag into the first empty slot
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"
#include "unmapped/support/BSFixedString_eb11e0.h"

// One interpolator of the list.
struct BlendSlot_f572c0
{
    NiRefObject*  blender;   // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint8_t  unk18;     // 18
    std::uint8_t  priority;  // 19
};

// The five names that identify what a slot drives.
struct BlendTag_f572c0
{
    BSFixedString name;          // 00
    BSFixedString property;      // 08
    BSFixedString controller;    // 10
    BSFixedString controllerID;  // 18
    BSFixedString interpolator;  // 20
};

// Partial view of BlendList_f572c0: the two parallel arrays.
struct BlendList_f572c0
{
    std::int32_t Add(NiRefObject* a_blender, const BlendTag_f572c0* a_tag, std::uint8_t a_priority);
    bool Grow();  // callee at 0xf5a200

    std::uint64_t     unk00[3];  // 00
    std::uint32_t     size;      // 18
    std::uint32_t     growBy;    // 1C
    BlendSlot_f572c0* slots;     // 20
    BlendTag_f572c0*  tags;      // 28
};
