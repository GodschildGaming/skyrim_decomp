// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12f77e0 Function12f77e0
// Adapted bodies: none.
#include "FreeFunction_12f77e0.h"

// Return the label for a known kind or the fallback label.
const char* Function12f77e0(int kind)
{
    switch (kind) {
    case 3: return g_label0_12f77e0;
    case 1: return g_label1_12f77e0;
    case 2: return g_label2_12f77e0;
    case 4: return g_label3_12f77e0;
    case 5: return g_label4_12f77e0;
    case 6: return g_label5_12f77e0;
    case 7: return g_label6_12f77e0;
    case 8: return g_label7_12f77e0;
    case 9: return g_label8_12f77e0;
    case 10: return g_label9_12f77e0;
    case 11: return g_label10_12f77e0;
    default: return g_label11_12f77e0;
    }
}
