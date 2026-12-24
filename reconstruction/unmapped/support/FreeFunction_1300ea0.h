// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1300ea0, Buffer1300ea0, start, cursor, unknown, length, data, first, last, reserved, count: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Buffer1300ea0 {
    char* start;
    char* cursor;
    unsigned char unknown[8];
    std::size_t length;
    char data[4096];
    void* first;
    void* last;
    unsigned char reserved[8];
    std::size_t count;
};

void Function1300ea0(Buffer1300ea0* buffer);
