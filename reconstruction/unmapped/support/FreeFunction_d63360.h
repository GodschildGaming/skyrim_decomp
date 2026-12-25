// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond63360, View_d63360, Provider_d63360, Pool_d63360, Item_d63360, Table_d63360, ProviderTable_d63360, table, reserve_d63360, pool, unknown, provider, gap, item, init_d63360, release_d63360, update_d63360, refresh_d63360, scale_d63360: GUESS(low)
#pragma once

struct Item_d63360;

struct Pool_d63360 {
    struct Table_d63360 {
        void* unknown[10];
        void* (*reserve_d63360)(Pool_d63360*, unsigned, unsigned);
    }* table;
};

struct Provider_d63360 {
    struct ProviderTable_d63360 {
        void* unknown[61];
        Pool_d63360* (*pool)(Provider_d63360*);
    }* table;
};

struct View_d63360 {
    unsigned char unknown[0x118];
    Provider_d63360* provider;
    unsigned char gap[0x200];
    Item_d63360* item;
};

extern "C" {
    Item_d63360* init_d63360(void*);
    void release_d63360(Item_d63360*);
    void update_d63360(Item_d63360*, float, float);
    void refresh_d63360(View_d63360*);
}

constexpr float scale_d63360 = 20.0f;

void Functiond63360(View_d63360* view, float x, float y);
