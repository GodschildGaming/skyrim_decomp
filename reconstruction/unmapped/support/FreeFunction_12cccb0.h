// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12cccb0, Append12cccb0, Keys12cccb0, List12cccb0, Node12cccb0, unknown, source, destination, begin, end, limit, blocked, entries, Find12cccb0, Resolve12cccb0, Grow12cccb0: GUESS(low)
#pragma once

struct Keys12cccb0 {
    char unknown[40];
    void* source;
    void* destination;
};

struct List12cccb0 {
    void** begin;
    void** end;
    void** limit;
};

struct Node12cccb0 {
    char unknown[40];
    List12cccb0 entries;
    void* blocked;
};

extern "C" {
Node12cccb0* Find12cccb0(void*, void*);
void* Resolve12cccb0(void*, void*);
void Grow12cccb0(List12cccb0*, void**, void* const*);
}

void Function12cccb0(Keys12cccb0* keys, void* destinations, void* sources);
