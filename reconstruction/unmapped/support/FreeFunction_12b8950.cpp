// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the unit of its twin 0xcf9770 (bsinput/BSInputDeviceManager_cf9770); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12b8950 Function12b8950
// CI hash: 0x12b8950 ?Function12b8950@@YA_NPEBUOwner12b8950@@@Z
// Adapted bodies: the compared body, from its twin 0xcf9770 (bsinput/BSInputDeviceManager_cf9770)
#include "FreeFunction_12b8950.h"

// Reports whether the owner has a state and that state's flag is set.
bool Function12b8950(const Owner12b8950* a_owner)
{
    const State12b8950* state = a_owner->state;
    return state != nullptr && state->enabled != 0;
}
