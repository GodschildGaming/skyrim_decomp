// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the twin 0x13d2a80 (unmapped/support/FreeFunction_13d2a80); the fallback label is the one of FreeFunction_143c2a0.h.
// SPDX-License-Identifier: CC0-1.0
// 0x13d2970 Function13d2970
// CI hash: 0x13d2970 ?Function13d2970@@YAPEBD_K@Z
// Adapted bodies: the compared body, from its twin 0x13d2a80 (unmapped/support/FreeFunction_13d2a80)
#include "FreeFunction_13d2970.h"

// guess: names the review states 1 to 5 of shared content; other values get the text for a missing string.
const char* Function13d2970(unsigned long long a_state)
{
    switch (a_state) {
    case 1:
        return g_str1b0ac60;
    case 2:
        return g_str1b0ac80;
    case 3:
        return g_str1b0aca0;
    case 4:
        return g_str1b0acc0;
    case 5:
        return g_str1b0ace0;
    default:
        return g_str1ad26f8;
    }
}
