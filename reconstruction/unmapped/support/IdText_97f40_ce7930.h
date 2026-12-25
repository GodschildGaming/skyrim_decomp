// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// FormatText127190, g_format1b58508, a_text, a_format: GUESS(low) STANDIN
// IdText_97f40, String_ce7ac0: declared in the included headers
#pragma once

#include <cstdint>

#include "IdTextPair_97f40.h"

extern const char g_format1b58508[];  // data at 0x1b58508: a decimal number

std::int32_t FormatText127190(String_ce7ac0* a_text, const char* a_format, ...);  // callee at 0x127190
