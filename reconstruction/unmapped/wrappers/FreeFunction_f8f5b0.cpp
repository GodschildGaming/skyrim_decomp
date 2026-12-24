// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xf8f5b0 Functionf8f5b0
// CI hash: 0xf8f5b0 ?Functionf8f5b0@@YAXPEAUBlockf8f5b0@@PEBU1@@Z
// Adapted bodies: none
// Functionf8f5b0, Vecf8f5b0, Blockf8f5b0, data, head, a, b: GUESS(low) STANDIN
#include "FreeFunction_f8f5b0.h"

// Copies a 32-bit header and two 16-byte vectors from source to destination
void Functionf8f5b0(Blockf8f5b0* a_dst, const Blockf8f5b0* a_src)
{
    a_dst->head = a_src->head;
    a_dst->a = a_src->a;
    a_dst->b = a_src->b;
}
