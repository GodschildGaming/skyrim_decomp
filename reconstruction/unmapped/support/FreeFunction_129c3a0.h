// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function129c3a0, Text129c3a0, start, end, local, length, get129c3a0, Source129c3a0, first, second, key, Name129c3a0, data, Assign129c3a0, Release129c3a0, Pair129c3a0, flags, pair, Finish129c3a0, reserved: GUESS(low)
#pragma once

#include <cstddef>

struct Text129c3a0 {
    const char* start;
    void* reserved;
    const char* end;
    size_t length;
    char local[64];

    const char* get129c3a0() const { return end == start ? local : start; }
};

struct Source129c3a0 {
    Text129c3a0 first;
    Text129c3a0 second;
    unsigned char reserved[0x350];
    Text129c3a0 key;
};

struct Name129c3a0;
void Assign129c3a0(Name129c3a0*, const char*);
extern "C" void Release129c3a0(Name129c3a0*);

struct Name129c3a0 {
    void* data;
    explicit Name129c3a0(const char* text) { Assign129c3a0(this, text); }
    ~Name129c3a0() { Release129c3a0(this); }
};

struct Pair129c3a0 {
    Name129c3a0 first;
    Name129c3a0 second;
    unsigned flags;
    Pair129c3a0(const char* a, const char* b) : first(a), second(b), flags(0) {}
};

struct Function129c3a0;
void Finish129c3a0(Function129c3a0*, const char*);

struct Function129c3a0 {
    Name129c3a0 key;
    Pair129c3a0 pair;
    explicit Function129c3a0(const Source129c3a0& source);
};
