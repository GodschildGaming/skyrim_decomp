// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10e050, Item10e050, Array10e050, Pool10e050, g_pool10e050, g_state10e050, initialize10e050, freePayload10e050, freeArray10e050, Payload10e050, clear10e050: GUESS(low)
// address, payload, metadata, unknown, items, capacity, count, ~Payload10e050: GUESS(low)
#pragma once

#include <cstdint>

struct Payload10e050 {
    void* address;
    inline ~Payload10e050();
};
struct Item10e050 {
    void* payload;
    std::uint64_t metadata;

    inline void clear10e050();
};
struct Array10e050 {
    std::uint64_t unknown;
    Item10e050* items;
    std::uint64_t capacity;
    unsigned count;
};
struct Pool10e050;
extern Pool10e050 g_pool10e050;
extern int g_state10e050;
void initialize10e050(Pool10e050*, int*);
void freePayload10e050(Pool10e050*, void*, unsigned);
void freeArray10e050(Array10e050*);

inline Payload10e050::~Payload10e050()
{
    if (g_state10e050 != 2)
        initialize10e050(&g_pool10e050, &g_state10e050);
    freePayload10e050(&g_pool10e050, address, 0);
}

inline void Item10e050::clear10e050()
{
    if (void* owned = payload) {
        Payload10e050{owned};
        payload = nullptr;
    }
}

void Function10e050(Array10e050* array, bool discard);  // compared: 0x10e050
