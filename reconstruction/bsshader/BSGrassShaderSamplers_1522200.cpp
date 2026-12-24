// Source exposure: binary-analysis (the pinned image listing; merged unit unmapped/support/FreeFunction_1318050).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_1318050 (0x1318050), with this function's own texts.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x1318050 (unmapped/support/FreeFunction_1318050.cpp)
// 0x1522200 BSGrassShaderSamplers::GetString
// CI hash: 0x1522200 ?GetString@BSGrassShaderSamplers@@SAPEBDH@Z
#include "BSGrassShaderSamplers_1522200.h"

// Returns the name of a grass shader sampler, or a reminder text for an unknown index.
const char* BSGrassShaderSamplers::GetString(std::int32_t a_index)
{
    switch (a_index) {
    case 0:
        return g_text_1b3f468;
    case 1:
        return g_text_1b3f478;
    default:
        return g_text_1b3f490;
    }
}
