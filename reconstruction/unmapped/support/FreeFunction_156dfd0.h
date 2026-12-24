// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Header156dfd0, capacity, references, length, String156dfd0, data, Storage156dfd0, Free156dfd0, storage, Allocate156dfd0, size, Function156dfd0, text, value: GUESS(low)
#pragma once

struct Header156dfd0 {
    unsigned long long capacity;
    long long references;
    unsigned long long length;
};
struct String156dfd0 {
    char* data;

    Header156dfd0* Storage156dfd0() const
    {
        return reinterpret_cast<Header156dfd0*>(data) - 1;
    }
};
extern "C" void Free156dfd0(Header156dfd0* storage);
extern "C" Header156dfd0* Allocate156dfd0(unsigned long long size);

String156dfd0* Function156dfd0(String156dfd0* text, char value);
