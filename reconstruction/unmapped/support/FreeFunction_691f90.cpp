// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x691f90 Function691f90
// Adapted bodies: none
#include "FreeFunction_691f90.h"

// Returns true when both objects have sub-objects with matching kind137 bytes.
bool Function691f90(const Obj_691f90* a_lhs, const Obj_691f90* a_rhs)
{
    bool match = false;
    Sub_691f90* lhsSub = a_lhs->subF8;
    if (lhsSub)
    {
        Sub_691f90* rhsSub = a_rhs->subF8;
        if (rhsSub && lhsSub->kind137 == rhsSub->kind137)
        {
            match = true;
        }
    }
    return match;
}
