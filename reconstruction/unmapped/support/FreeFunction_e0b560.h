// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione0b560, Owner_e0b560, Pool_e0b560, Allocator_e0b560, Table_e0b560, GetId_e0b560, Record_e0b560, Construct_e0b560, Setup_e0b560, Insert_e0b560, Release_e0b560, g_format_e0b560, slots, requestBlock, table, unknown, allocator, record, pool, reserved, mode: GUESS(low)
#pragma once

#include <cstdint>

struct Allocator_e0b560;
struct Table_e0b560 {
    void* slots[10];
    void* (*requestBlock)(Allocator_e0b560*, unsigned, unsigned);
};

struct Allocator_e0b560 {
    Table_e0b560* table;
};

struct Pool_e0b560 {
    char unknown[56];
    Allocator_e0b560* allocator;
};

struct Owner_e0b560 {
    char unknown[32];
    char record[24];
    Pool_e0b560* pool;
    char reserved[848];
    unsigned mode;
};

extern const char g_format_e0b560[];
std::uint16_t GetId_e0b560(Owner_e0b560*, void*);
void Record_e0b560(char*, const char*, unsigned);
void* Construct_e0b560(void*);
void Setup_e0b560(void*, Owner_e0b560*, void*, bool);
void Insert_e0b560(Pool_e0b560*, unsigned*, void*);
void Release_e0b560(void*);

void Functione0b560(Owner_e0b560* owner, void* input);
