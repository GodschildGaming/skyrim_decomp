// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xffa60 Functionffa60
// Adapted bodies: none
#include "FreeFunction_ffa60.h"

// Initializes global fields in g_dst_ffa60 from default globals and registers OnExit_ffa60 via RegisterExit_ffa60.
int Functionffa60()
{
    g_dst_ffa60.v00 = g_vec4_ffa60;
    g_dst_ffa60.b12 = g_byte_ffa60;
    g_dst_ffa60.f74 = g_a0_ffa60;
    g_dst_ffa60.f78 = g_a1_ffa60;
    g_dst_ffa60.f7C = g_a0_ffa60;
    g_dst_ffa60.f80 = g_a1_ffa60;
    g_dst_ffa60.fD8 = g_b0_ffa60;
    g_dst_ffa60.fDC = g_b1_ffa60;
    g_dst_ffa60.fE0 = g_b2_ffa60;
    g_dst_ffa60.fE4 = g_b3_ffa60;
    g_dst_ffa60.fF8 = g_c0_ffa60;
    g_dst_ffa60.fFC = g_c1_ffa60;
    g_dst_ffa60.f100 = g_c2_ffa60;
    return RegisterExit_ffa60(&OnExit_ffa60);
}
