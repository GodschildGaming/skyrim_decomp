// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Array_7a1780::~Array_7a1780, Count_7a1780, value, data_7a1780, Handle_7a1780, Pair_7a1780, Array_7a1780, Free_7a1780, first, second, reserved, flags, heap, local, count: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Handle_7a1780 {
    void* reserved;
    ~Handle_7a1780();
};

struct Pair_7a1780 {
    Handle_7a1780 first;
    Handle_7a1780 second;
    char reserved[16];
};

struct Count_7a1780 {
    unsigned value;
    ~Count_7a1780();
};

struct Array_7a1780 {
    int flags;
    union {
        Pair_7a1780* heap;
        unsigned char local[1024];
    };
    Count_7a1780 count;

    inline Pair_7a1780* data_7a1780()
    {
        return flags < 0 ? reinterpret_cast<Pair_7a1780*>(local) : heap;
    }

    ~Array_7a1780();  // compared: 0x7a1780
};

void Free_7a1780(Array_7a1780*);
