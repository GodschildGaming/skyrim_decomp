// Source exposure: binary-analysis (the pinned image listing; merged unit bsmain/TES_1a4c80).
// Code origin: adapted from the merged unit bsmain/TES_1a4c80 (0x1a4c80), with this function's own texts.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x1a4c80 (bsmain/TES_1a4c80.cpp)
// 0x1326520 Function1326520
// CI hash: 0x1326520 ?Function1326520@@YAPEBDH@Z
#include "FreeFunction_1326520.h"

// Returns the short text for a code from 0 to 2, or the empty text for any other code.
const char* Function1326520(std::int32_t a_index)
{
    switch (a_index) {
    case 0:
        return g_text_1a3f060;
    case 1:
        return g_text_18c0ba8;
    case 2:
        return g_text_1817284;
    default:
        return g_empty1b58020;
    }
}
