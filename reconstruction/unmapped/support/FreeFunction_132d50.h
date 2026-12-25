// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function132d50, StrHolder132d50: GUESS(low)
#pragma once

#include <cstdint>

struct StrHolder132d50
{
    std::uintptr_t tagged00;  // 0x00
};

bool Function132d50(const StrHolder132d50* a_holder, const char* a_text);  // compared: 0x132d50
