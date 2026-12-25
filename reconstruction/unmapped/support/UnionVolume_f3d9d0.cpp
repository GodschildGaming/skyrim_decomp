// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: UnionVolume_f3d9d0::Copy.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf3d9d0 UnionVolume_f3d9d0::Copy
// CI hash: 0xf3d9d0 ?Copy@UnionVolume_f3d9d0@@UEAAXPEAUVolume_f3d9d0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_2_o2.cpp:112
// Adapted bodies: UnionVolume_f3d9d0::Copy.
#include "UnionVolume_f3d9d0.h"

// Only another union (type 4) is copied.
void UnionVolume_f3d9d0::Copy(Volume_f3d9d0* a_source)
{
    if (a_source->Type() != 4) {
        return;
    }
    UnionVolume_f3d9d0* const source = static_cast<UnionVolume_f3d9d0*>(a_source);
    RemoveAllChildren();
    children.SetSize(source->children.count);
    for (std::uint32_t i = 0; i < source->children.count; ++i) {
        Volume_f3d9d0* const child = source->children.data[i];
        Volume_f3d9d0* const clone = child->Create();
        clone->Copy(child);
        children.SetAt(i, clone);
    }
}
