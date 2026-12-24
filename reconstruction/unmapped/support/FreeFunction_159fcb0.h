// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function159fcb0, Text159fcb0, local, heap, length, capacity, data, Record159fcb0, unknown, code, state, g_message159fcb0, report159fcb0, assign159fcb0: GUESS(low)
#pragma once

#include <cstdint>

struct Text159fcb0 {
    union {
        char local[16];
        char* heap;
    };
    std::uint64_t length;
    std::uint64_t capacity;

    char* data() { return capacity >= sizeof(local) ? heap : local; }
};

struct Record159fcb0 {
    unsigned char unknown[0x28];
    Text159fcb0 code;
    std::uint64_t state;
};

extern const char g_message159fcb0[];
extern void report159fcb0(const char* message, unsigned line);
extern void assign159fcb0(Text159fcb0* destination, const char* source, std::uint64_t length);

void Function159fcb0(Record159fcb0* record, Text159fcb0* input);  // compared: 0x159fcb0
