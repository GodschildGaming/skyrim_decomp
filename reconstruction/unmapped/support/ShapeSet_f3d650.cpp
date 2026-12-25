// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: ShapeSet_f3d650::Include.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf3d650 ShapeSet_f3d650::Include
// CI hash: 0xf3d650 ?Include@ShapeSet_f3d650@@QEAAXPEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_2_o2.cpp:33
// Adapted bodies: ShapeSet_f3d650::Include.
#include "ShapeSet_f3d650.h"

// Nothing happens for no value or one already held.
void ShapeSet_f3d650::Include(void* a_value)
{
    if (!a_value) {
        return;
    }
    for (std::uint32_t i = 0; i < slots.end; ++i) {
        if (a_value == slots.data[i]) {
            return;
        }
    }
    slots.Add(a_value);
}
