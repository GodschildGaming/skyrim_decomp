// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x107ca60 Function107ca60
// CI hash: 0x107ca60 ?Function107ca60@@YAXPEAVbhkCollisionFilter@@HH_N@Z
// Adapted bodies: none
#include "FreeFunction_107ca60.h"

// Sets whether two parts of a biped collide with each other; each part keeps a bit for every other part.
void Function107ca60(bhkCollisionFilter* a_filter, int a_part, int a_otherPart, bool a_collide)
{
    if (a_collide)
    {
        a_filter->bipedBitfields[a_part] |= 1 << a_otherPart;
        a_filter->bipedBitfields[a_otherPart] |= 1 << a_part;
    }
    else
    {
        a_filter->bipedBitfields[a_part] &= ~(1 << a_otherPart);
        a_filter->bipedBitfields[a_otherPart] &= ~(1 << a_part);
    }
}
