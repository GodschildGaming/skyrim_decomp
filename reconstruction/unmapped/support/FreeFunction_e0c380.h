// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione0c380, Entry_e0c380, type, index, reserved, Arena_e0c380, next, remaining, Pool_e0c380, prefix, arena, Owner_e0c380, table, pool, reserve_e0c380, initialize_e0c380, record_e0c380, attach_e0c380, g_type_e0c380, g_key_e0c380: GUESS(low)
#pragma once

struct Entry_e0c380 {
    const void* type;
    unsigned short index;
    unsigned char reserved[6];
};

struct Arena_e0c380 {
    Entry_e0c380* next;
    unsigned long long remaining;
};

struct Pool_e0c380 {
    unsigned char prefix[16];
    Arena_e0c380 arena;
};

struct Owner_e0c380 {
    unsigned char prefix[32];
    unsigned char table[24];
    Pool_e0c380* pool;
};

extern const char g_type_e0c380[];
extern const char g_key_e0c380[];
Entry_e0c380* reserve_e0c380(Arena_e0c380*, unsigned);
void initialize_e0c380(Entry_e0c380*, Owner_e0c380*);
void record_e0c380(void*, const char*, unsigned);
void attach_e0c380(Owner_e0c380*, Entry_e0c380*);

void Functione0c380(Owner_e0c380* owner);
