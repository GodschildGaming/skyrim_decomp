// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x74c350 Function74c350
// Adapted bodies: none
#include "FreeFunction_74c350.h"

// Adds g_delta3275608 to accum90C when bit 6 of flagsBE9 is set.
void Function74c350(Obj74c350* a_obj)
{
    if ((a_obj->flagsBE9 & 0x40u) != 0u) {
        a_obj->accum90C += g_delta3275608;
    }
}
