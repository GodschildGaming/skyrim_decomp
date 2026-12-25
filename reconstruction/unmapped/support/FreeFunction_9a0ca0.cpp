// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9a0ca0 Function9a0ca0
// Adapted bodies: none
#include "FreeFunction_9a0ca0.h"

// Enables the display render flag and refreshes four global float configuration values with scaling on the third.
void Function9a0ca0()
{
    g_displayMgr_9a0ca0->slot28->state00->enabled08 = true;
    g_dst0_9a0ca0 = g_src0_9a0ca0;
    g_dst1_9a0ca0 = g_src1_9a0ca0;
    g_dst2_9a0ca0 = g_scale_9a0ca0 * g_src2_9a0ca0;
    g_dst3_9a0ca0 = g_src3_9a0ca0;
}
