// Source exposure: binary-analysis (the pinned image listing; merged unit bsmain/TES_1a4c80).
// Code origin: adapted from the merged unit bsmain/TES_1a4c80 (0x1a4c80), with this function's own texts.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x1a4c80 (bsmain/TES_1a4c80.cpp)
// 0x158d290 BSSkyShaderSamplers::GetString
// CI hash: 0x158d290 ?GetString@BSSkyShaderSamplers@@SAPEBDH@Z
#include "BSSkyShaderSamplers_158d290.h"

// Returns the name of a sky shader sampler, or a reminder text for an unknown index.
const char* BSSkyShaderSamplers::GetString(std::int32_t a_index)
{
    switch (a_index) {
    case 0:
        return g_text_1b3f468;
    case 1:
        return g_text_1b503f8;
    case 2:
        return g_text_1b38848;
    default:
        return g_text_1b50408;
    }
}
