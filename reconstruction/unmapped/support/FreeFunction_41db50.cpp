// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x41db50 Function41db50
// CI hash: 0x41db50 ?Function41db50@@YAMPEAVObj41db80@@@Z
// Adapted bodies: none
#include "FreeFunction_41db50.h"

// Returns the rate at 148 from the race data of the actor that the part belongs to.
float Function41db50(Obj41db80* a_part)
{
    const Actor41db80* const actor = static_cast<Actor41db80*>(a_part);
    return static_cast<RaceData_41db50*>(actor->raceData)->rate148;
}
