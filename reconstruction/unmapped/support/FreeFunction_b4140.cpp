// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xb4140 Functionb4140
// Adapted bodies: none
#include "FreeFunction_b4140.h"

// Copies the 36-byte global state block from 0x331c480 into 0x3255c80.
void Functionb4140()
{
    g_dst3255c80 = g_src331c480;
}
