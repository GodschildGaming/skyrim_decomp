// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function156e740, StringRef156e740, ptr00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringRef156e740
{
    const char* ptr00;
};
static_assert(offsetof(StringRef156e740, ptr00) == 0x00, "StringRef156e740::ptr00 offset");

bool Function156e740(const StringRef156e740* a_ref);
