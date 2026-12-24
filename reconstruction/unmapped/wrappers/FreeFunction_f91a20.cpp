// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf91a20 Functionf91a20
// CI hash: 0xf91a20 ?Functionf91a20@@YAXMPEBUKeyf91a20@@0PEAX@Z
// Adapted bodies: none
// Functionf91a20, Keyf91a20, Valf91a20, time0, val4, data, Calleeef8b30: GUESS(low) STANDIN
#include "FreeFunction_f91a20.h"

// Rearranges interpolation arguments to pass the output pointer first, parameter second, and key payloads third and fourth
void Functionf91a20(float a_t, const Keyf91a20* a_lo, const Keyf91a20* a_hi, void* a_out)
{
    Calleeef8b30(a_out, a_t, &a_lo->val4, &a_hi->val4);
}
