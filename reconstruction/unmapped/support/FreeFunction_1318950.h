// Source exposure: binary-analysis (the pinned image listing; merged unit bsmain/TES_1a4c80).
// Code origin: adapted from the merged unit bsmain/TES_1a4c80 (0x1a4c80), with this function's own texts.
// SPDX-License-Identifier: CC0-1.0
// Function1318950, g_text_1ae9f08, g_text_1ae9f10, g_text_1909270, a_index: GUESS(low)
#pragma once

#include <cstdint>

#include "FreeFunction_143c2a0.h"

extern const char g_text_1ae9f08[];  // external: 0x1ae9f08
extern const char g_text_1ae9f10[];  // external: 0x1ae9f10
// The merged unit unmapped/support/Objeac490 declares this address as a single byte; here it is a text.
extern const char g_text_1909270[];  // external: 0x1909270

const char* Function1318950(std::int32_t a_index);  // compared: 0x1318950
