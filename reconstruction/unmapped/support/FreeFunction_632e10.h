// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the forward table comes from the included merged header.
// SPDX-License-Identifier: CC0-1.0
// Function632e10, g_reverseTable3230030, g_codeCount3230020, kCodeCount632e10, kNoCode632e10: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "FreeFunction_632d80.h"

// guess: how many entries of the forward table are in use, and the mark for a value that has no entry.
constexpr std::uint8_t kCodeCount632e10 = 0x31;
constexpr int          kNoCode632e10 = 0xFF;

extern std::uint8_t  g_reverseTable3230030[138];
extern std::uint32_t g_codeCount3230020;

void Function632e10();
