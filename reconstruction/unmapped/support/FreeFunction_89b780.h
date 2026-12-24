// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function89b780, Item_89b780, table, references, fields, unknown, pool_89b780, state_89b780, initialize_89b780, allocate_89b780, baseTable_89b780, itemTable_89b780, live_89b780, operator, new: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>

extern unsigned char pool_89b780[];
extern unsigned state_89b780;
extern long live_89b780;
extern const void* baseTable_89b780[];
extern const void* itemTable_89b780[];
void initialize_89b780(void* pool, unsigned* state);
void* allocate_89b780(void* pool, std::size_t size, unsigned alignment, unsigned flags);

struct Item_89b780 {
    const void* table;
    unsigned references;
    void* fields[6];
    unsigned char unknown[32];

    static inline void* operator new(std::size_t size)
    {
        if (state_89b780 != 2)
            initialize_89b780(pool_89b780, &state_89b780);
        return allocate_89b780(pool_89b780, size, 0, 0);
    }

    inline Item_89b780() : table(baseTable_89b780), references(0)
    {
// Count allocations across threads.
        _InterlockedIncrement(&live_89b780);
        table = itemTable_89b780;
        fields[0] = nullptr;
        fields[1] = nullptr;
        fields[2] = nullptr;
        fields[3] = nullptr;
        fields[4] = nullptr;
        fields[5] = nullptr;
    }
};

Item_89b780* Function89b780(void* context);
