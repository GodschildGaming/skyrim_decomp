// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12ecac0, Storage12ecac0, Count12ecac0, Array12ecac0, Element12ecac0, Process12ecac0, Dispose12ecac0, Clear12ecac0, entries, size, unknown: GUESS(low)
#pragma once

struct Element12ecac0 {
    char unknown[16];
};

struct Storage12ecac0 {
    Element12ecac0* entries;
    char unknown[8];
    Storage12ecac0();
    ~Storage12ecac0();
};

struct Count12ecac0 {
    unsigned size;
    Count12ecac0();
    ~Count12ecac0();
};

extern "C" void Dispose12ecac0(Element12ecac0*);
void Clear12ecac0(Storage12ecac0*);

struct Array12ecac0 : Storage12ecac0, Count12ecac0 {
    ~Array12ecac0()
    {
        if (entries) {
            auto* item = entries;
            if (size) {
                unsigned long long remaining = size;
                do {
                    Dispose12ecac0(item++);
                } while (--remaining);
            }
            Clear12ecac0(this);
            size = 0;
        }
    }
};

bool Process12ecac0(void*, void*, Array12ecac0*);

bool Function12ecac0(void* context, void* input);
