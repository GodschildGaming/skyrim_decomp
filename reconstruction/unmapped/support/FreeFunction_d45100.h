// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond45100, Buffer_d45100, Cursor_d45100, Field_d45100, Init_d45100, Read_d45100, prefix, fits, data, limit, position, bits, storage: GUESS(low)
#pragma once

#include <cstdint>

struct Buffer_d45100 {
    std::uint64_t prefix;
    bool fits;
    unsigned char data[1];
};

struct Cursor_d45100 {
    unsigned char* data;
    std::uint64_t limit;
    std::uint64_t position;
    unsigned bits;
};

struct Field_d45100 {
    char storage[24];
};

void Init_d45100(Field_d45100*);
void Read_d45100(Cursor_d45100*, Field_d45100*);
void Functiond45100(Buffer_d45100*, std::uint64_t);
