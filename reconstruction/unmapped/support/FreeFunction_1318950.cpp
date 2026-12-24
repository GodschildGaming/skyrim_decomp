// Source exposure: binary-analysis (the pinned image listing; merged unit bsmain/TES_1a4c80).
// Code origin: adapted from the merged unit bsmain/TES_1a4c80 (0x1a4c80), with this function's own texts.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x1a4c80 (bsmain/TES_1a4c80.cpp)
// 0x1318950 Function1318950
// CI hash: 0x1318950 ?Function1318950@@YAPEBDH@Z
#include "FreeFunction_1318950.h"

// Returns the text for a code from 0 to 2, or a placeholder for any other code.
const char* Function1318950(std::int32_t a_index)
{
    switch (a_index) {
    case 0:
        return g_text_1ae9f08;
    case 1:
        return g_text_1ae9f10;
    case 2:
        return g_text_1909270;
    default:
        return g_str1ad26f8;
    }
}
