// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15a3e30, Element15a3e30, data, Record15a3e30, tag, elements, Guard15a3e30, begin, current, owner: GUESS(low)
#pragma once

#include <cstddef>
#include <new>

struct Element15a3e30 {
    unsigned char data[32];
    Element15a3e30();
    ~Element15a3e30();
};

struct Record15a3e30 {
    unsigned long long tag;
    Element15a3e30 elements[4];
};

struct Guard15a3e30 {
    Record15a3e30* begin;
    Record15a3e30* current;
    void* owner;

    inline ~Guard15a3e30()
    {
        while (begin != current)
            (--current)->~Record15a3e30();
    }
};

Record15a3e30* Function15a3e30(void** owner, Record15a3e30* output, std::size_t count);
