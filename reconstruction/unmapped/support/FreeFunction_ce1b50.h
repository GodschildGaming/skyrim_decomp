// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FindNamece1b50, IsSameNamece1b50, g_names20cc9b0, kNumNamesce1b50, a_name, a_lhs, a_rhs: GUESS(low)
// _stricmp: OBSERVED; the C runtime import
// Adapted bodies: none

#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

constexpr std::uint32_t kNumNamesce1b50 = 31;

extern const char* g_names20cc9b0[kNumNamesce1b50];

// Returns whether two names are the same without regard to case.
inline bool IsSameNamece1b50(const char* a_lhs, const char* a_rhs)
{
    return _stricmp(a_lhs, a_rhs) == 0;
}

std::uint32_t FindNamece1b50(const char* a_name);  // compared: 0xce1b50
