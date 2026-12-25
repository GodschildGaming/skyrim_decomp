// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe24ab0 Functione24ab0
#include "FreeFunction_e24ab0.h"

// Copies block fields from a_src into a_dst and selects scale30 based on bit 1 of flags38.
Dste24ab0* Functione24ab0(Dste24ab0* a_dst, Srce24ab0* a_src)
{
// NOTE: original dereferences a_dst and a_src without null checks.
    a_dst->owner00 = a_src;
    a_dst->field08 = a_src->block58.first;
    a_dst->block10 = a_src->block58;
    a_dst->field28 = 0;
    a_dst->field2C = a_src->block58.value08;
    a_dst->scale30 = ((a_src->flags38 & 2u) != 0) ? g_flagScalee24ab0 : 1.0f;
    return a_dst;
}
