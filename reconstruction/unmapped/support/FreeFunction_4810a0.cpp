// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4810a0 Function4810a0
// Adapted bodies: none.
#include "FreeFunction_4810a0.h"

// Returns flagAE for mode 0, flagAD for modes 1 through 3, and false otherwise.
bool Function4810a0(const Obj4810a0* a_obj)
{
    switch (a_obj->modeA0) {
    case 0u:
        return a_obj->flagAE;
    case 1u:
    case 2u:
    case 3u:
        return a_obj->flagAD;
    default:
        return false;
    }
}
