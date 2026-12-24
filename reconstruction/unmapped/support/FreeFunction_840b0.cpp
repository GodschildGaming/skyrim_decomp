// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x840b0 Function840b0
// Adapted bodies: none.
#include "FreeFunction_840b0.h"

// Fill four slots using the middle value twice.
void Function840b0()
{
    g_slots840b0[0].value = g_values840b0[0];
    g_slots840b0[1].value = g_values840b0[1];
    g_slots840b0[2].value = g_values840b0[1];
    g_slots840b0[3].value = g_values840b0[2];
}
