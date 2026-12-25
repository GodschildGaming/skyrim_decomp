// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; the public New Vegas sibling decompilation through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_b_f4.cpp:248
// 0x183520 ExtraReflectedRefs::AddReference
// CI hash: 0x183520 ?AddReference@ExtraReflectedRefs@@QEAAXPEAVReflectedReference183520@@@Z
// Adapted bodies: AddReference and Find from the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ExtraReflectedRefs_183520.h"

// Puts the handle of a reference in the list unless it is there already.
void ExtraReflectedRefs::AddReference(ReflectedReference183520* a_reference)
{
    ScopedCtx_147420 context(kReflectionMemoryContext);
    if (a_reference) {
        if (Find(a_reference->GetHandle()) == kNotFound) {
            Function18fc50(RefList, a_reference->GetHandle());
        }
    }
}
