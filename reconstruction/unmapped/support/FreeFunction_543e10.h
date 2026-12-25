// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function543e10, Context543e10, Record543e10, resolve543e10, lookup543e10, fallback543e10, prefix, payload, owner, key, status, slot: GUESS(low)
#pragma once

struct Record543e10 {
    unsigned char prefix[0x70];
    unsigned char payload;
};

struct Context543e10 {
    void* owner;
    void* key;
};

extern "C" {
void* resolve543e10(Context543e10*);
Record543e10* lookup543e10(void*, void*, void**, void*, void*, int*);
void fallback543e10(void**, void*, Record543e10***);
}

void* Function543e10(Context543e10* context, void* table, void* filter);
