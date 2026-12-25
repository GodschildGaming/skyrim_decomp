// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8654a0 Function8654a0
// Adapted bodies: none
#include "FreeFunction_8654a0.h"

// Pack the global header and both input structures into the output record.
Out8654a0* Function8654a0(Out8654a0* a_out, const PartA8654a0* a_partA, const PartB8654a0* a_partB)
{
    a_out->header = g_header8654a0;
    a_out->partA.v0 = a_partA->v0;
    a_out->partA.v1 = a_partA->v1;
    a_out->partA.v2 = a_partA->v2;
    a_out->partA.v3 = a_partA->v3;
    a_out->partA.v4 = a_partA->v4;
    a_out->partB.v0 = a_partB->v0;
    a_out->partB.v1 = a_partB->v1;
    a_out->partB.v2 = a_partB->v2;
    return a_out;
}
