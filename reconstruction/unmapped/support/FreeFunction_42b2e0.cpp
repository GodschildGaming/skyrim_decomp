// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x42b2e0 Obj_42b2e0::~Obj_42b2e0
// CI hash: 0x42b2e0 ??1Obj_42b2e0@@QEAA@XZ

#include "FreeFunction_42b2e0.h"

// Clears all three arrays before their member destructors run.
Obj_42b2e0::~Obj_42b2e0()
{
    Clear00_42c4a0(&arr00, true);
    Clear18_42c550(&arr18, true);
    if (arr30.alloc00.data00 != nullptr) {
        Free30_ce0ed0(&arr30);
        arr30.count10.value00 = 0u;
    }
}
