// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function132d80, StringRef132d80, raw00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringRef132d80 {
    std::uintptr_t raw00;
};
static_assert(offsetof(StringRef132d80, raw00) == 0x00, "StringRef132d80::raw00 offset");

bool Function132d80(const StringRef132d80* a_self, const char* a_other);  // compared: 0x132d80
