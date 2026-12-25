// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13cd00, Entry_13cd00, Buffer_13cd00, data, first, last, limit, Destroy_13cd00: GUESS(low)
#pragma once

#include <memory>

struct Entry_13cd00 {
    unsigned char data[88];
};

struct Buffer_13cd00 {
    Entry_13cd00* first;
    Entry_13cd00* last;
    Entry_13cd00* limit;
};

extern "C" void Destroy_13cd00(Entry_13cd00*, Entry_13cd00*);
void Function13cd00(Buffer_13cd00* buffer, Entry_13cd00* storage, size_t count, size_t capacity);
