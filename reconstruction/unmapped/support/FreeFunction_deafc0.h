// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondeafc0, Indexdeafc0, Refdeafc0, Rangedeafc0, Cursordeafc0, Pooldeafc0, Methodsdeafc0, prefix, index, refs, end, range, position, methods, slots, release, g_pooldeafc0, Finddeafc0, Wrapdeafc0, Insertdeafc0: GUESS(low)
#pragma once

#include <cstdint>

struct Indexdeafc0 {
    unsigned char prefix[0x68];
    unsigned char index[1];
};

struct Refdeafc0 {
    void* prefix;
    long refs;
};

struct Rangedeafc0 {
    void* prefix;
    std::int64_t end;
};

struct Cursordeafc0 {
    Rangedeafc0** range;
    std::int64_t position;
};

struct Pooldeafc0;
struct Methodsdeafc0 {
    void* slots[12];
    void (*release)(Pooldeafc0*, Refdeafc0*);
};

struct Pooldeafc0 {
    Methodsdeafc0* methods;
};

extern Pooldeafc0* g_pooldeafc0;
void Finddeafc0(unsigned char*, Cursordeafc0*, const std::uint64_t*);
void Wrapdeafc0(std::uintptr_t*, void*);
void Insertdeafc0(unsigned char*, const std::uint64_t*, const std::uintptr_t*);

void Functiondeafc0(Indexdeafc0* owner, unsigned high, unsigned low, void* value);
