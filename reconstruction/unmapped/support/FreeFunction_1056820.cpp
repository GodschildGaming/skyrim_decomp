// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1056820 Function1056820
// Adapted bodies: none.
#include "FreeFunction_1056820.h"

// Look up the label for a supported selection kind.
const char* Function1056820(const Selection1056820* selection)
{
    const char* label = nullptr;
    switch (selection->kind) {
    case -1: label = g_label0_1056820; break;
    case 0: label = g_label1_1056820; break;
    case 1: label = g_label2_1056820; break;
    case 2: label = g_label3_1056820; break;
    case 4: label = g_label4_1056820; break;
    case 5: label = g_label5_1056820; break;
    case 6: label = g_label6_1056820; break;
    case 7: label = g_label7_1056820; break;
    }
    return label;
}
