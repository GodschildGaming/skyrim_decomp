// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe6080 Functione6080
// Adapted bodies: none.
#include "FreeFunction_e6080.h"

// Registers global handler callbacks on first call, or resets g_stateE6080 to zero if already initialized.
void Functione6080()
{
    if (g_initializedE6080) {
        g_stateE6080 = 0u;
        return;
    }

    g_initializedE6080 = true;
    g_slot01E6080 = &Handler01E6080;
    g_slot02E6080 = &Handler02E6080;
    g_slot03E6080 = &Handler03E6080;
    g_slot04E6080 = &Handler04E6080;
    g_slot05E6080 = &Handler05E6080;
    g_slot06E6080 = &Handler06E6080;
    g_slot07E6080 = &Handler07E6080;
    g_slot08E6080 = &Handler08E6080;
    g_slot09E6080 = &Handler09E6080;
    g_slot10E6080 = &Handler10E6080;
    g_slot11E6080 = &Handler11E6080;
    g_flagsE6080 = 0x10u;
    g_slot12E6080 = nullptr;
    g_stateE6080 = 1u;
}
