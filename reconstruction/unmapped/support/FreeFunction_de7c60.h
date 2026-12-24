// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionde7c60, Owner_de7c60, Pool_de7c60, Methods_de7c60, slots, release, methods, unknown, entries, count, g_pool_de7c60, drop_de7c60, cleanup_de7c60, dispose_de7c60: GUESS(low)
#pragma once

#include <cstddef>

struct Owner_de7c60 {
    unsigned char unknown[48];
    void** entries;
    std::size_t count;
};
struct Pool_de7c60;
struct Methods_de7c60 {
    void* slots[12];
    void (*release)(Pool_de7c60*, void*);
};
struct Pool_de7c60 { Methods_de7c60* methods; };

extern Pool_de7c60* g_pool_de7c60;
extern void drop_de7c60(void*);
extern void cleanup_de7c60(Owner_de7c60*);
extern void dispose_de7c60(Owner_de7c60*, unsigned);

Owner_de7c60* Functionde7c60(Owner_de7c60* owner, unsigned flags);
