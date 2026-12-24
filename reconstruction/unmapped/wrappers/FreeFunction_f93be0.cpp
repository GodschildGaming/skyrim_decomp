// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf93be0 Functionf93be0
// CI hash: 0xf93be0 ?Functionf93be0@@YAXMPEBUKeyf93be0@@0PEAUVecf93be0@@@Z
// Adapted bodies: none
// Functionf93be0, Vecf93be0, Keyf93be0, data, time0, val4: GUESS(low) STANDIN
#include "FreeFunction_f93be0.h"

// Selects between two key 16-byte vectors using a step threshold of 1.0f
void Functionf93be0(float a_t, const Keyf93be0* a_lo, const Keyf93be0* a_hi, Vecf93be0* a_out)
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
