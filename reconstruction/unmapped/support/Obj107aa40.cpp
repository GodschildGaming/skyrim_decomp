// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x107aa40 Obj107aa40::~Obj107aa40
// CI hash: 0x107aa40 ??1Obj107aa40@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x1068f40 (reconstruction/unmapped/support/Obj1068f40.cpp)
#include "Obj107aa40.h"

// Empties the array, frees its block if it owns one, and leaves it without storage.
Obj107aa40::~Obj107aa40()
{
    size = 0;
    if (!(capacity & kNotOwned)) {
        Free();
    }
    data = nullptr;
    capacity = kNotOwned;
}
