// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x146d190 Function146d190
// Adapted bodies: none.
#include "FreeFunction_146d190.h"

// Select the label for a kind, falling back to the shared default.
const char* Function146d190(unsigned char kind)
{
    switch (kind) {
    case 0: return g_label0_146d190;
    case 1: return g_label1_146d190;
    case 2: return g_label2_146d190;
    case 8: return g_label8_146d190;
    case 9: return g_label9_146d190;
    case 10: return g_label10_146d190;
    case 3: return g_label3_146d190;
    default: return g_labelOther_146d190;
    }
}
