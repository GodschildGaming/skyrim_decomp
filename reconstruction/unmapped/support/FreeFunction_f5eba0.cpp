// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the unit of its twin 0xf5de20 (gamebryo/nianimation/NiMultiTargetTransformController); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf5eba0 Functionf5eba0
// CI hash: 0xf5eba0 ?Functionf5eba0@@YAPEAUObjectf5ebc0@@PEBUTablef5ebc0@@G@Z
// Adapted bodies: the compared body, from its twin 0xf5de20 (gamebryo/nianimation/NiMultiTargetTransformController)
#include "FreeFunction_f5eba0.h"

// Returns the object held by the slot at the index; the index is not checked.
Objectf5ebc0* Functionf5eba0(const Tablef5ebc0* a_table, unsigned short a_index)
{
    return a_table->slots[a_index]->object;
}
