// Source exposure: binary-analysis (the pinned image listing; merged unit unmapped/support/FreeFunction_1318050).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_1318050 (0x1318050), with this function's own texts.
// SPDX-License-Identifier: CC0-1.0
// BSGrassShaderSamplers::GetString: OBSERVED; the function's own fallback text names it. Whether BSGrassShaderSamplers is a class or a namespace is not known.
// g_text_1b3f468, g_text_1b3f478, g_text_1b3f490, a_index: GUESS(low)
#pragma once

#include <cstdint>

extern const char g_text_1b3f468[];  // external: 0x1b3f468
extern const char g_text_1b3f478[];  // external: 0x1b3f478
extern const char g_text_1b3f490[];  // external: 0x1b3f490

class BSGrassShaderSamplers
{
public:
    static const char* GetString(std::int32_t a_index);  // compared: 0x1522200
};
