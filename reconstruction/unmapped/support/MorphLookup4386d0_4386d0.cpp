// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x4386d0 MorphLookup4386d0::GetMorph
// CI hash: 0x4386d0 ?GetMorph@MorphLookup4386d0@@QEBAPEAXPEAXH@Z
// Adapted bodies: none
#include "MorphLookup4386d0_4386d0.h"

// Returns the morph of a type, or null when the type is out of range or has no morph.
void* MorphLookup4386d0::GetMorph(void* a_context, std::int32_t a_type) const
{
    void* morph = nullptr;
    if (a_type >= 0 && a_type < kTypeCount) {
        morph = GetMorphAt(a_context, morphIndices[a_type]);
    }
    return morph;
}
