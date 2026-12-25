// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function135e150, Part135e150, Pair135e150, Owner135e150, first, second, begin, end, limit, g_allocator135e150, g_free135e150, unknown00, unknown30: GUESS(low)
#pragma once

struct Part135e150 {
    void* unknown00[3];
    ~Part135e150();
};

struct Pair135e150 {
    Part135e150 first;
    Part135e150 second;
    void* unknown30;
};

extern void* g_allocator135e150;
extern void (*g_free135e150)(Pair135e150*);

struct Owner135e150 {
    unsigned char unknown00[0x5750];
    Pair135e150* begin;
    Pair135e150* end;
    Pair135e150* limit;

    inline ~Owner135e150()
    {
        if (begin) {
            auto* last = end;
            for (auto* item = begin; item != last; ++item) {
                if (item)
                    item->~Pair135e150();
            }
            auto* storage = begin;
            if (g_allocator135e150 && g_free135e150)
                g_free135e150(storage);
            begin = nullptr;
            end = nullptr;
            limit = nullptr;
        }
    }

    static void operator delete(void* owner);
};

void Function135e150(Owner135e150* owner);
