// Source exposure: binary-analysis (the pinned image listing; merged unit bsmain/TES_1a4c80).
// Code origin: adapted from the merged unit bsmain/TES_1a4c80 (0x1a4c80), with this function's own texts.
// SPDX-License-Identifier: CC0-1.0
// Function1589ab0, g_text_1b3f318, g_text_1b4fa98, g_text_1b4faa4, g_text_1b4f310, a_index: GUESS(low); the fallback text names a function of the lighting shader, but the other texts belong to the blood splatter effect, so that name is not used
#pragma once

#include <cstdint>

extern const char g_text_1b3f318[];  // external: 0x1b3f318
extern const char g_text_1b4fa98[];  // external: 0x1b4fa98
extern const char g_text_1b4faa4[];  // external: 0x1b4faa4
extern const char g_text_1b4f310[];  // external: 0x1b4f310

const char* Function1589ab0(std::int32_t a_index);  // compared: 0x1589ab0
