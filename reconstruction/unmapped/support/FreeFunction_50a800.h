// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function50a800, Storage50a800, Buffer50a800, First50a800, Last50a800, data, capacity, size, unknown, buffer, first, last, Clear50a800, Reset50a800, OwnedBuffer50a800: GUESS(low)
#pragma once

struct First50a800 {
    char unknown[48];
    ~First50a800();
};

struct Last50a800 {
    char unknown[56];
    ~Last50a800();
};

struct Buffer50a800 {
    void* data;
    unsigned long long capacity;
    unsigned size;
    char unknown[12];
    ~Buffer50a800();
};

void Clear50a800(Buffer50a800*);
extern "C" void Reset50a800(unsigned*);

struct OwnedBuffer50a800 : Buffer50a800 {
    inline ~OwnedBuffer50a800()
    {
        if (data) {
            Clear50a800(this);
            size = 0;
        }
        Reset50a800(&size);
    }
};

struct Storage50a800 {
    OwnedBuffer50a800 buffer;
    First50a800 first;
    Last50a800 last;
};

void Function50a800(Storage50a800** owner);
