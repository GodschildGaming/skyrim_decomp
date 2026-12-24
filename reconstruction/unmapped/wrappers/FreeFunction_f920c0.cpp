// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf920c0 Functionf920c0
// CI hash: 0xf920c0 ?Functionf920c0@@YAXMPEBUKeyf920c0@@0PEAE@Z
// Adapted bodies: none
// Functionf920c0, Keyf920c0, time0, val4: GUESS(low) STANDIN
#include "FreeFunction_f920c0.h"

// Selects between two key byte values using a step threshold of 1.0f
void Functionf920c0(float a_t, const Keyf920c0* a_lo, const Keyf920c0* a_hi, std::uint8_t* a_out)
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
