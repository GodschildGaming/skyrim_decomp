// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13bb710, Entry13bb710, Pair13bb710, Context13bb710, Builder13bb710, Dispatch13bb710, Prepare13bb710, Resolve13bb710, IsSpecial13bb710, prefix, value, entry, token, key, kind, unknown, data, slots, build, dispatch, pending, builder, output, context: GUESS(low)
#pragma once

#include <cstdint>

struct Entry13bb710 {
    unsigned char prefix[0x88];
    void* value;
};

struct Pair13bb710 {
    Entry13bb710* entry;
    void* token;
};

struct Context13bb710 {
    unsigned char prefix[12];
    unsigned key;
    unsigned kind;
    unsigned char unknown[0x1e30 - 0x14];
    void* data;
};

struct Builder13bb710;
struct Dispatch13bb710 {
    void* slots[4];
    void (*build)(Builder13bb710*, Pair13bb710*, void*);
};

struct Builder13bb710 {
    Dispatch13bb710* dispatch;
    unsigned char unknown[0x23028 - 8];
    Pair13bb710 pending;
};

void Prepare13bb710(Builder13bb710*, Context13bb710*);
void* Resolve13bb710(unsigned, unsigned, void*);
bool IsSpecial13bb710(Context13bb710*);

Pair13bb710* Function13bb710(Builder13bb710* builder, Pair13bb710* output, Context13bb710* context);
