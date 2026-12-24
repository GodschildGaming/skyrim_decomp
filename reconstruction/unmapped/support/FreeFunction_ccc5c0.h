// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionccc5c0, Lock_ccc5c0, g_lock_ccc5c0, enter_ccc5c0, leave_ccc5c0, Guard_ccc5c0, lock, hash_ccc5c0, Value_ccc5c0, Node_ccc5c0, Table_ccc5c0, id, key, value, next, reserved, capacity, unknown, sentinel, storage, buckets, lookup_ccc5c0: GUESS(low)
#pragma once

#include <cstdint>

struct Lock_ccc5c0;
extern "C" Lock_ccc5c0 g_lock_ccc5c0;
void enter_ccc5c0(Lock_ccc5c0*);
void leave_ccc5c0(Lock_ccc5c0*);

struct Guard_ccc5c0 {
    Lock_ccc5c0* lock;
    Guard_ccc5c0(Lock_ccc5c0* target) : lock(target) { enter_ccc5c0(lock); }
    ~Guard_ccc5c0() { leave_ccc5c0(lock); }
};

void hash_ccc5c0(unsigned*, unsigned);

struct Value_ccc5c0 {
    unsigned id;
};

struct Node_ccc5c0 {
    unsigned key;
    Value_ccc5c0* value;
    Node_ccc5c0* next;
};

struct Table_ccc5c0 {
    unsigned reserved[25];
    unsigned capacity;
    std::uint64_t unknown;
    Node_ccc5c0* sentinel;
    std::uint64_t storage;
    Node_ccc5c0* buckets;
};

inline Value_ccc5c0* lookup_ccc5c0(Table_ccc5c0* table, unsigned id)
{
    unsigned hash;
    hash_ccc5c0(&hash, id);
    if (table->buckets) {
        auto node = &table->buckets[hash & (table->capacity - 1)];
        if (node->next) {
            do {
                if (node->key == id)
                    return node->value;
                node = node->next;
            } while (node != table->sentinel);
        }
    }
    return nullptr;
}

bool Functionccc5c0(Table_ccc5c0* table, unsigned id);  // compared: 0xccc5c0
