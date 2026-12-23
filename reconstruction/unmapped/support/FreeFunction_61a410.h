// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function61a410, Values61a410, Unused, Get, Owner61a410, reserved, values, Source61a410, prefix, id, unknown, flags, gap, owner, Target61a410, entries, g_empty61a410, Resolve61a410, Insert61a410: GUESS(low)
#pragma once

struct Values61a410 {
    virtual void Unused();
    virtual float Get(unsigned);
};

struct Owner61a410 {
    char reserved[0xe8];
    Values61a410 values;
};

struct Source61a410 {
    char prefix[0x14];
    unsigned id;
    char unknown[0x10];
    unsigned flags;
    char gap[0x14];
    Owner61a410* owner;
};

struct Target61a410 {
    char reserved[0xa0];
    void* entries;
};

extern "C" {
    extern unsigned g_empty61a410;
    void Resolve61a410(unsigned*, Source61a410*);
    void Insert61a410(void**, unsigned*, unsigned*, bool*);
}

void Function61a410(Target61a410* target, Source61a410* source);
