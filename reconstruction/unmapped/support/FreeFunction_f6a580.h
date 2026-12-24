// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf6a580, Arrayf6a580, Elementf6a580, unknown, slots, capacity, end, count, Popf6a580: GUESS(low)
#pragma once

struct Elementf6a580 {
    unsigned char unknown[16];
};

struct Arrayf6a580 {
    void* unknown;
    Elementf6a580** slots;
    unsigned short capacity;
    unsigned short end;
    unsigned short count;

    Elementf6a580* Popf6a580()
    {
        if (!end)
            return nullptr;
        auto* value = slots[--end];
        slots[end] = nullptr;
        if (value)
            --count;
        return value;
    }
};

bool Functionf6a580(Arrayf6a580* array);
