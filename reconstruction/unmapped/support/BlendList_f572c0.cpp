// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: BlendList_f572c0::Add.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf572c0 BlendList_f572c0::Add
// CI hash: 0xf572c0 ?Add@BlendList_f572c0@@QEAAHPEAVNiRefObject@@PEBUBlendTag_f572c0@@E@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_4_o2.cpp:511
// Adapted bodies: BlendList_f572c0::Add.
#include "BlendList_f572c0.h"

// Returns the slot used, or -1 when the arrays cannot grow.
std::int32_t BlendList_f572c0::Add(NiRefObject* a_blender, const BlendTag_f572c0* a_tag, std::uint8_t a_priority)
{
    std::uint32_t index = 0;
    while (index < size && slots[index].blender != nullptr) {
        ++index;
    }
    if (index == size) {
        if (!Grow()) {
            return -1;
        }
    }
    BlendSlot_f572c0* const items = slots;
    NiRefObject* const previous = items[index].blender;
    if (previous != a_blender) {
        if (a_blender) {
            a_blender->IncRefCount();
        }
        items[index].blender = a_blender;
        if (previous) {
            previous->DecRefCount();
        }
    }
    BlendTag_f572c0* const tag = &tags[index];
    tag->name.Copy(a_tag->name);
    tag->property.Copy(a_tag->property);
    tag->controller.Copy(a_tag->controller);
    tag->controllerID.Copy(a_tag->controllerID);
    tag->interpolator.Copy(a_tag->interpolator);
    slots[index].priority = a_priority;
    return static_cast<std::int32_t>(index);
}
