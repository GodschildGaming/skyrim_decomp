// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1ccab0, Owner1ccab0, Source1ccab0, Block1ccab0, Table1ccab0, table, reserved, select, prefix, current, gap, fallback, source, block, delta, offset, initialMode1ccab0, finalMode1ccab0, submit1ccab0, finish1ccab0: GUESS(low)
#pragma once

struct Source1ccab0;
struct Table1ccab0 {
    void* reserved[6];
    void (*select)(Source1ccab0*, unsigned, unsigned);
};

struct Source1ccab0 {
    Table1ccab0* table;
    unsigned char prefix[0x50];
    unsigned current;
    unsigned char gap[0x114];
    unsigned fallback;
};

struct Block1ccab0 {
    unsigned reserved;
    unsigned delta;
    unsigned gap[4];
    unsigned offset;
};

struct Owner1ccab0 {
    unsigned char prefix[0x38];
    Source1ccab0* source;
    unsigned char gap[0x298];
    Block1ccab0* block;
};

extern "C" {
    extern unsigned initialMode1ccab0;
    extern unsigned finalMode1ccab0;
    void submit1ccab0(Owner1ccab0*, Block1ccab0*, unsigned);
    void finish1ccab0(Owner1ccab0*);
}

void Function1ccab0(Owner1ccab0* owner);
