// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: LinkedController_f97450::CopyMembers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf97450 LinkedController_f97450::CopyMembers
// CI hash: 0xf97450 ?CopyMembers@LinkedController_f97450@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_5_o2.cpp:1086
// Adapted bodies: LinkedController_f97450::CopyMembers.
#include "LinkedController_f97450.h"

// The data is shared; the object is cloned.
void LinkedController_f97450::CopyMembers(LinkedController_f97450* a_dest, NiCloningProcess& a_cloning)
{
    CopyBaseMembers(a_dest, a_cloning);
    a_dest->flags = flags;
    a_dest->mode = mode;
    a_dest->data = data;
    if (object) {
        a_dest->object = reinterpret_cast<NiRefObject*>(reinterpret_cast<NiObject*>(object.get())->GetOrCreateClone(a_cloning));
    }
}
