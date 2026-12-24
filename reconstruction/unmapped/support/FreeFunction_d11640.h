// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond11640, Key_d11640, Value_d11640, Entry_d11640, Table_d11640, block, Block_d11640, Allocator_d11640, Operations_d11640, g_allocator_d11640, DestroyKey_d11640, DestroyValue_d11640, reserved, refs, marker, key, value, mask, entries, ops, release: GUESS(low)
#pragma once

#include <cstdint>

struct Key_d11640 {
    unsigned char reserved[16];
    uint32_t refs;
};

struct Value_d11640 {
    uint64_t reserved[4];
};

struct Entry_d11640 {
    int64_t marker;
    Key_d11640* key;
    Value_d11640 value;
};

struct Block_d11640 {
    uint64_t reserved;
    uint64_t mask;
    Entry_d11640 entries[];
};

struct Allocator_d11640;
struct Operations_d11640 {
    void* reserved[12];
    void (*release)(Allocator_d11640*, Block_d11640*);
};

struct Allocator_d11640 {
    Operations_d11640* ops;
};

extern Allocator_d11640* g_allocator_d11640;
void DestroyKey_d11640(Key_d11640* key);
void DestroyValue_d11640(Value_d11640* value);

struct Table_d11640 {
    Block_d11640* block;
};

void Functiond11640(Table_d11640* table);
