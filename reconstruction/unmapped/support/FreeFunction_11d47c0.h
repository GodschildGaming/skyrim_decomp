// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11d47c0, Item_11d47c0, refs_11d47c0, level_11d47c0, active_11d47c0, destroy_11d47c0, free_11d47c0, Request_11d47c0, kind_11d47c0, item_11d47c0, init_11d47c0, Options_11d47c0, flags_11d47c0, Context_11d47c0, options_11d47c0, queue_11d47c0, fetch_11d47c0, apply_11d47c0, defer_11d47c0: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>

struct Item_11d47c0 {
    long refs_11d47c0;
    char unknown04[0x7c];
    unsigned level_11d47c0;
    char unknown84[0x24];
    bool active_11d47c0;
};

extern "C" void destroy_11d47c0(Item_11d47c0*);
extern "C" void free_11d47c0(Item_11d47c0*, std::size_t);

struct Request_11d47c0;
void init_11d47c0(Request_11d47c0*);

struct Request_11d47c0 {
    unsigned kind_11d47c0;
    Item_11d47c0* item_11d47c0;

    inline Request_11d47c0()
    {
        init_11d47c0(this);
    }

    inline ~Request_11d47c0()
    {
        Item_11d47c0* item = item_11d47c0;
        if (item) {
// Only the final owner destroys the item.
            if (_InterlockedExchangeAdd(&item->refs_11d47c0, -1) == 1) {
                destroy_11d47c0(item);
                free_11d47c0(item, 0xb0);
            }
        }
    }
};

struct Options_11d47c0 {
    char unknown[0xba];
    unsigned char flags_11d47c0;
};

struct Context_11d47c0 {
    char unknown00[0x50];
    Options_11d47c0* options_11d47c0;
    char unknown58[8];
    void* queue_11d47c0;
};

bool fetch_11d47c0(void*, Request_11d47c0*);
void apply_11d47c0(Context_11d47c0*, Item_11d47c0**);
void defer_11d47c0(Context_11d47c0*, bool);

void Function11d47c0(Context_11d47c0* context);
