// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionec0840, Fileec0840, flags, handle, Requestec0840, context, status, thread, overlap, Overlapec0840, internal, low, high, event, threadIdec0840, submitec0840, completedec0840, lastErrorec0840, translateec0840: GUESS(low)
#pragma once

#include <cstddef>

struct Fileec0840 {
    int flags;
    void* handle;
};

struct Overlapec0840 {
    std::size_t internal[2];
    unsigned low;
    unsigned high;
    void* event;
};

struct Requestec0840 {
    void* context;
    int status;
    unsigned thread;
    Overlapec0840 overlap;
};

extern unsigned (*threadIdec0840)();
extern unsigned (*lastErrorec0840)();
void completedec0840(unsigned, unsigned, Overlapec0840*);
extern int (*submitec0840)(void*, void*, unsigned, Overlapec0840*, decltype(&completedec0840));
int translateec0840(unsigned);

int Functionec0840(Fileec0840* file, void* buffer, std::size_t length, std::size_t offset, Requestec0840* request);
