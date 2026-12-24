// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10d3c0, Text_10d3c0, data, g_fallback_10d3c0, Compare_10d3c0: GUESS(low)
#pragma once

struct Text_10d3c0 {
    const char* data;
};

extern const char g_fallback_10d3c0[];
__declspec(dllimport) int Compare_10d3c0(const char* left, const char* right);

int Function10d3c0(const Text_10d3c0& left, const Text_10d3c0& right);
