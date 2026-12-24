// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry100fdd0, unknown00, handle, length, unknown14, owner, unknown50, data, Service100fdd0, Table100fdd0, slots, submit, table, Pool100fdd0, pool100fdd0, state100fdd0, service100fdd0, init100fdd0, acquire100fdd0, fill100fdd0, Function100fdd0, source, size: GUESS(low)
#pragma once

struct Entry100fdd0 {
    char unknown00[8];
    char handle[8];
    unsigned length;
    char unknown14[52];
    void* owner;
    char unknown50[24];
    char data[1];
};
struct Service100fdd0;
struct Table100fdd0 {
    void* slots[12];
    void (*submit)(Service100fdd0*, char*, unsigned long long, unsigned, char*);
};
struct Service100fdd0 {
    Table100fdd0* table;
};
struct Pool100fdd0;
extern "C" {
    extern Pool100fdd0 pool100fdd0;
    extern unsigned state100fdd0;
    extern Service100fdd0* service100fdd0;
    void init100fdd0(Pool100fdd0*, unsigned*);
    Entry100fdd0* acquire100fdd0(Pool100fdd0*, unsigned long long, unsigned, unsigned);
    void fill100fdd0(char*, unsigned long long, const void*, unsigned long long);
}

Entry100fdd0* Function100fdd0(void*, const void* source, unsigned long long size, void*, void* owner);
