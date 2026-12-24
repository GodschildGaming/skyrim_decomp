// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the twin 0x143c2a0 (unmapped/support/FreeFunction_143c2a0), whose fallback label is used.
// SPDX-License-Identifier: CC0-1.0
// 0x12f7740 Function12f7740
// CI hash: 0x12f7740 ?Function12f7740@@YAPEBDH@Z
// Adapted bodies: the compared body, from its twin 0x143c2a0 (unmapped/support/FreeFunction_143c2a0)
#include "FreeFunction_12f7740.h"

// guess: names a service environment, 1 for development and 2 for production; other values get the text for a missing string.
const char* Function12f7740(int a_environment)
{
    switch (a_environment) {
    case 1:
        return g_str1ad2b30;
    case 2:
        return g_str1ad2b7c;
    default:
        return g_str1ad26f8;
    }
}
