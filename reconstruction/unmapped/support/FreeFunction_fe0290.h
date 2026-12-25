// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfe0290, Itemfe0290, Methodsfe0290, Nodefe0290, Tablefe0290, g_tablefe0290, HasValuefe0290, LookupResultfe0290, hash, Hashfe0290, Insertfe0290, methods, slots, retain, key, value, next, reserved, remaining, allocator, capacity, sentinel, entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Itemfe0290;
struct Methodsfe0290 {
    void* slots[3];
    void (*retain)(Itemfe0290*);
};

struct Itemfe0290 {
    Methodsfe0290* methods;
};

struct Nodefe0290 {
    std::uint64_t key;
    Itemfe0290* value;
    Nodefe0290* next;
};

struct Tablefe0290 {
    unsigned reserved;
    unsigned capacity;
    std::uint64_t remaining;
    Nodefe0290* sentinel;
    void* allocator;
    Nodefe0290* entries;
};

struct LookupResultfe0290 {
    unsigned hash;
    unsigned reserved;
};

extern Tablefe0290 g_tablefe0290;
void Hashfe0290(unsigned*, std::uint64_t);
void Insertfe0290(Tablefe0290*, const std::uint64_t*, Itemfe0290**, LookupResultfe0290*);

bool Functionfe0290(const std::uint64_t* key, Itemfe0290* value);
