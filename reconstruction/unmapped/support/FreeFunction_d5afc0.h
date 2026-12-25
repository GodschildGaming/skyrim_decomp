// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond5afc0, Entry_d5afc0, Array_d5afc0, Resize_d5afc0, Copy_d5afc0, tag, payload, data, size: GUESS(low)
#pragma once

#include <cstddef>

struct Entry_d5afc0 {
    unsigned char tag;
    char payload[31];
};

struct Array_d5afc0 {
    Entry_d5afc0* data;
    std::size_t size;
};

extern "C" void Resize_d5afc0(Array_d5afc0*, Array_d5afc0*, std::size_t);
extern "C" void Copy_d5afc0(Entry_d5afc0*, const Entry_d5afc0*);

Array_d5afc0* Functiond5afc0(Array_d5afc0* dest, const Array_d5afc0* source);
