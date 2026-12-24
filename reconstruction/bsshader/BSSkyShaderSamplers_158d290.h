// Source exposure: binary-analysis (the pinned image listing; merged unit bsmain/TES_1a4c80).
// Code origin: adapted from the merged unit bsmain/TES_1a4c80 (0x1a4c80), with this function's own texts.
// SPDX-License-Identifier: CC0-1.0
// BSSkyShaderSamplers::GetString: OBSERVED; the function's own fallback text names it. Whether BSSkyShaderSamplers is a class or a namespace is not known.
// g_text_1b3f468, g_text_1b503f8, g_text_1b38848, g_text_1b50408, a_index: GUESS(low)
#pragma once

#include <cstdint>

extern const char g_text_1b3f468[];  // external: 0x1b3f468
extern const char g_text_1b503f8[];  // external: 0x1b503f8
extern const char g_text_1b38848[];  // external: 0x1b38848
extern const char g_text_1b50408[];  // external: 0x1b50408

class BSSkyShaderSamplers
{
public:
    static const char* GetString(std::int32_t a_index);  // compared: 0x158d290
};
