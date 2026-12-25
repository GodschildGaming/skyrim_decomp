// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcb090 Functioncb090
// Adapted bodies: none.
#include "FreeFunction_cb090.h"

// Copies gSrcA_cb090 to gDstA1_cb090 and gDstA2_cb090, and gSrcB_cb090 to gDstB_cb090.
void Functioncb090()
{
    const std::uint64_t a = gSrcA_cb090;
    gDstA1_cb090 = a;
    gDstA2_cb090 = a;
    gDstB_cb090 = gSrcB_cb090;
}
