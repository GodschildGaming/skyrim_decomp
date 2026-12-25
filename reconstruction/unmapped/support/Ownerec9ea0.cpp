// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xec9ea0 Ownerec9ea0::~Ownerec9ea0
// CI hash: 0xec9ea0 ??1Ownerec9ea0@@QEAA@XZ
#include "Ownerec9ea0.h"

// Frees the object with its two blocks.
Ownerec9ea0::~Ownerec9ea0()
{
    delete unk00;
}
