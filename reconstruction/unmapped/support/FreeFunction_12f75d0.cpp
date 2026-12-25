// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12f75d0 Function12f75d0
// Adapted bodies: none.
#include "FreeFunction_12f75d0.h"

// Look up the label for a kind, falling back to the default for unknown values.
const char* Function12f75d0(int kind)
{
    switch (kind) {
    case 3: return label3_12f75d0;
    case 1: return label1_12f75d0;
    case 2: return label2_12f75d0;
    case 4: return label4_12f75d0;
    case 5: return label5_12f75d0;
    case 6: return label6_12f75d0;
    case 7: return label7_12f75d0;
    case 8: return label8_12f75d0;
    case 9: return label9_12f75d0;
    case 10: return label10_12f75d0;
    case 11: return label11_12f75d0;
    default: return labelDefault_12f75d0;
    }
}
