// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// g_textfc0b0, Measurefc0b0, g_lengthfc0b0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern const wchar_t g_textfc0b0[];
std::uint64_t Measurefc0b0(const wchar_t* a_text);

extern std::uint64_t g_lengthfc0b0;
