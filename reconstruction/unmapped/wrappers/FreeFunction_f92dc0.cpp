// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf92dc0 Functionf92dc0
// CI hash: 0xf92dc0 ?Functionf92dc0@@YAXMPEBUKeyf92dc0@@0PEAM@Z
// Adapted bodies: none
// Functionf92dc0, Keyf92dc0, time0, val4: GUESS(low) STANDIN
#include "FreeFunction_f92dc0.h"

// Selects between two key float values using a step threshold of 1.0f
void Functionf92dc0(float a_t, const Keyf92dc0* a_lo, const Keyf92dc0* a_hi, float* a_out)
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
