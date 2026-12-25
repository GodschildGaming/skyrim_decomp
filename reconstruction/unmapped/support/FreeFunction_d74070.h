// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond74070, Fields_d74070, Cursor_d74070, parse_d74070, data, size, minor, major, flags: GUESS(low)
#pragma once

#include <cstdint>

struct Cursor_d74070 {
    const char* data;
    std::uint64_t size;
};

struct Fields_d74070 {
    unsigned minor : 5;
    unsigned major : 5;
    unsigned flags : 22;
};

extern "C" unsigned parse_d74070(Cursor_d74070*, unsigned, char);

void Functiond74070(Fields_d74070* fields, Cursor_d74070* input);
