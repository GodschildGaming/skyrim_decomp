// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12914f0 Function12914f0
// CI hash: 0x12914f0 ?Function12914f0@@YAPEBDH@Z
// Adapted bodies: none.
#include "FreeFunction_12914f0.h"

// Look up a label, using the fallback for kind seven and unknown kinds.
const char* Function12914f0(int kind)
{
    switch (kind) {
    case 0: return label0_12914f0;
    case 1: return label1_12914f0;
    case 2: return label2_12914f0;
    case 3: return label3_12914f0;
    case 4: return label4_12914f0;
    case 5: return label5_12914f0;
    case 6: return label6_12914f0;
    case 8: return label7_12914f0;
    case 9: return label8_12914f0;
    case 10: return label9_12914f0;
    case 11: return label10_12914f0;
    default: return label11_12914f0;
    }
}
