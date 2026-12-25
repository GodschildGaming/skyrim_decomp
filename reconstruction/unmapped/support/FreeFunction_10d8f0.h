// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10d8f0, Holder10d8f0, str00, g_emptyString1b58020, g_compare10d8f0: GUESS(low)
#pragma once

#include <cstddef>

struct Holder10d8f0 {
    const char* str00;
};
static_assert(offsetof(Holder10d8f0, str00) == 0x00, "Holder10d8f0::str00 offset");

extern const char g_emptyString1b58020[];
extern int (*g_compare10d8f0)(const char* a_lhs, const char* a_rhs);

int Function10d8f0(const Holder10d8f0* a_self, const char* a_other);  // compared: 0x10d8f0
