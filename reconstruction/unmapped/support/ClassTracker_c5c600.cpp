// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ClassTracker_c5c600::SetParent.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc5c600 ClassTracker_c5c600::SetParent
// CI hash: 0xc5c600 ?SetParent@ClassTracker_c5c600@@QEAAXPEAUClassHandle_c5c600@@PEAUParentHandle_c5c600@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417c0000_b_o2.cpp:177
// Adapted bodies: ClassTracker_c5c600::SetParent.
// CrashLogger lists 0xc5c600 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "ClassTracker_c5c600.h"

// Takes a reference to the new parent before the old one is let go.
void ClassTracker_c5c600::SetParent(ClassHandle_c5c600* a_class, ParentHandle_c5c600* a_parent)
{
    void* const former = a_class->object->GetFormerParent(a_class, a_parent);
    ParentInfo_c5c600* const added = a_parent->object;
    TrackedClass_c5c600* const changed = a_class->object;
    if (added) {
        ++added->references;
    }
    ParentInfo_c5c600* const old = changed->parent;
    if (old && --old->references == 0) {
        old->Destroy(1);
    }
    changed->parent = added;
    UpdateDerived_c5c600(registry, former, a_class->object);
}
