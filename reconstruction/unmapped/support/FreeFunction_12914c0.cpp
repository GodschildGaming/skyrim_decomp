// Source exposure: binary-analysis (the pinned image listing; merged units bsmain/TES_1a4c80 and unmapped/support/FreeFunction_1291480).
// Code origin: adapted from the merged unit bsmain/TES_1a4c80 (0x1a4c80), with this function's own texts.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x1a4c80 (bsmain/TES_1a4c80.cpp)
// 0x12914c0 Function12914c0
// CI hash: 0x12914c0 ?Function12914c0@@YAPEBDH@Z
#include "FreeFunction_12914c0.h"

// Returns the text for a result code from 0 to 2, or a placeholder for any other code.
const char* Function12914c0(std::int32_t a_index)
{
    switch (a_index) {
    case 0:
        return g_case0_1291480;
    case 1:
        return g_text_1ad30c8;
    case 2:
        return g_text_1ad31b0;
    default:
        return g_default_1291480;
    }
}
