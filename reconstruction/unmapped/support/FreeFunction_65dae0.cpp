// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x65dae0 Function65dae0
// Adapted bodies: none
#include "FreeFunction_65dae0.h"

// Copies configuration globals into destination state and registers Function65f530.
void Function65dae0()
{
    g_dstCallback_65dae0 = Function65f530;
    g_dstB0_65dae0 = g_srcB0_65dae0;
    g_dstB1_65dae0 = g_srcB1_65dae0;
    g_dstF0_65dae0 = g_srcF0_65dae0;
    g_dstF1_65dae0 = g_srcF1_65dae0;
    g_dstF2_65dae0 = g_srcF2_65dae0;
    g_dstPtr_65dae0 = nullptr;
}
