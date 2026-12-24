// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionccbb70, Lockccbb70, Guardccbb70, lock, acquireccbb70, unlockccbb70, g_lockccbb70, hashccbb70, Valueccbb70, prefix, enabled, Nodeccbb70, key, value, next, Tableccbb70, capacity, reserved, sentinel, tail, buckets, findccbb70: GUESS(low)
#pragma once

struct Lockccbb70;
extern Lockccbb70 g_lockccbb70;
extern void acquireccbb70(Lockccbb70*);
extern void unlockccbb70(Lockccbb70*);
extern void hashccbb70(unsigned*, unsigned);
struct Guardccbb70 {
    Lockccbb70* lock;
    explicit Guardccbb70(Lockccbb70* target) : lock(target) { acquireccbb70(lock); }
    ~Guardccbb70() { unlockccbb70(lock); }
};
struct Valueccbb70 { char prefix[20]; bool enabled; };
struct Nodeccbb70 { unsigned key; Valueccbb70* value; Nodeccbb70* next; };
struct Tableccbb70 {
    char prefix[0x64];
    unsigned capacity;
    char reserved[8];
    Nodeccbb70* sentinel;
    char tail[8];
    Nodeccbb70* buckets;

    Valueccbb70* findccbb70(unsigned key)
    {
        unsigned hash;
        hashccbb70(&hash, key);
        if (!buckets)
            return nullptr;
        auto* node = &buckets[hash & (capacity - 1)];
        if (!node->next)
            return nullptr;
        do {
            if (node->key == key)
                return node->value;
            node = node->next;
        } while (node != sentinel);
        return nullptr;
    }
};

bool Functionccbb70(Tableccbb70* table, unsigned key);
