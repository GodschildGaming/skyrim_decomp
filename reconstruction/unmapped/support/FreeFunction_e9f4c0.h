// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione9f4c0, Pool_e9f4c0, Link_e9f4c0, Item_e9f4c0, Methods_e9f4c0, Factory_e9f4c0, Operations_e9f4c0, Slot_e9f4c0, context, owner, index, unknown, configure, reserved, attach, methods, create, operations, item, link, width, height, count, slots, set_e9f4c0: GUESS(low)
#pragma once

struct Pool_e9f4c0;

struct Link_e9f4c0
{
    void* context;
    Pool_e9f4c0* owner;
    unsigned index;

    inline void set_e9f4c0(Pool_e9f4c0* pool, unsigned value)
    {
        owner = pool;
        index = value & ~0x8000u;
    }
};

struct Item_e9f4c0
{
    struct Methods_e9f4c0
    {
        void* unknown[2];
        void (*configure)(Item_e9f4c0*, unsigned, unsigned, unsigned, unsigned, unsigned);
        void* reserved[7];
        void (*attach)(Item_e9f4c0*, Link_e9f4c0*);
    }* methods;
};

struct Factory_e9f4c0
{
    struct Operations_e9f4c0
    {
        void* unknown[2];
        Item_e9f4c0* (*create)(Factory_e9f4c0*);
    }* operations;
};

struct Slot_e9f4c0
{
    Item_e9f4c0* item;
    Link_e9f4c0 link;
    void* unknown;
};

struct Pool_e9f4c0
{
    unsigned width;
    unsigned height;
    unsigned count;
    unsigned char unknown[0x4C];
    Slot_e9f4c0 slots[];
};

void Functione9f4c0(Pool_e9f4c0* pool, Factory_e9f4c0* factory);
