// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x10d3c0 Function10d3c0
// Adapted bodies: none.
#include "FreeFunction_10d3c0.h"

// Compare the two strings using the shared fallback for missing text.
int Function10d3c0(const Text_10d3c0& left, const Text_10d3c0& right)
{
    const char* rhs = right.data ? right.data : g_fallback_10d3c0;
    const char* lhs = left.data ? left.data : g_fallback_10d3c0;
    return rhs ? Compare_10d3c0(lhs, rhs) : left.data != nullptr;
}
