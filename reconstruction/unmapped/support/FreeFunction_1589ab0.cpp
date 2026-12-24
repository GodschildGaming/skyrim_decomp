// Source exposure: binary-analysis (the pinned image listing; merged unit bsmain/TES_1a4c80).
// Code origin: adapted from the merged unit bsmain/TES_1a4c80 (0x1a4c80), with this function's own texts.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x1a4c80 (bsmain/TES_1a4c80.cpp)
// 0x1589ab0 Function1589ab0
// CI hash: 0x1589ab0 ?Function1589ab0@@YAPEBDH@Z
#include "FreeFunction_1589ab0.h"

// Returns the name of a shader constant from 0 to 2, or a reminder text for an unknown index.
const char* Function1589ab0(std::int32_t a_index)
{
    switch (a_index) {
    case 0:
        return g_text_1b3f318;
    case 1:
        return g_text_1b4fa98;
    case 2:
        return g_text_1b4faa4;
    default:
        return g_text_1b4f310;
    }
}
