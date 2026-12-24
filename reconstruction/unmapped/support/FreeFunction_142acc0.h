// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function142acc0, Token142acc0, kind, reserved, text, length: GUESS(low)
#pragma once

#include <cstdint>

struct Token142acc0 {
    int kind;
    std::uint8_t reserved[20];
    const char* text;
    std::uint64_t length;
};

int Function142acc0(const Token142acc0* token);
