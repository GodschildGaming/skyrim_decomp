// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the unit of its twin 0xcf9770 (bsinput/BSInputDeviceManager_cf9770); types, offsets and constants from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c00c0 Function12c00c0
// CI hash: 0x12c00c0 ?Function12c00c0@@YA_NPEBVOwner12bd9c0@@@Z
// Adapted bodies: the compared body, from its twin 0xcf9770 (bsinput/BSInputDeviceManager_cf9770)
#include "FreeFunction_12c00c0.h"

// Reports whether the registry has a state and that state is enabled.
bool Function12c00c0(const Owner12bd9c0* a_owner)
{
    const State12bd9c0* state = a_owner->state;
    return state != nullptr && state->enabled != 0;
}
