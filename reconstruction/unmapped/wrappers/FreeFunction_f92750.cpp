// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf92750 Functionf92750
// CI hash: 0xf92750 ?Functionf92750@@YAXMPEBUKeyf92750@@0PEAUVecf92750@@@Z
// Adapted bodies: none
// Functionf92750, Vecf92750, Keyf92750, data, time0, val4: GUESS(low) STANDIN
#include "FreeFunction_f92750.h"

// Selects between two key 16-byte vectors using a step threshold of 1.0f
void Functionf92750(float a_t, const Keyf92750* a_lo, const Keyf92750* a_hi, Vecf92750* a_out)
{
    if (!(a_t >= 1.0f))
    {
        *a_out = a_lo->val4;
    }
    else
    {
        *a_out = a_hi->val4;
    }
}
