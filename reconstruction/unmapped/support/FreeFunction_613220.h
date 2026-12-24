// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function613220, Entry_613220, Table_613220, Acquire_613220, Release_613220, Hash_613220, Guard_613220, key, payload, next, reserved, capacity, unknown, end, allocator, entries, lock, held, ~Guard_613220: GUESS(low)
#pragma once

struct Entry_613220 {
    unsigned key;
    unsigned char payload[20];
    Entry_613220* next;
};

struct Table_613220 {
    unsigned char reserved[12];
    unsigned capacity;
    void* unknown;
    Entry_613220* end;
    void* allocator;
    Entry_613220* entries;
    unsigned long long lock;
};

extern void Acquire_613220(unsigned long long*);
extern void Release_613220(unsigned long long*);
extern void Hash_613220(unsigned*, unsigned);

struct Guard_613220 {
    unsigned long long* held;
    inline explicit Guard_613220(unsigned long long* value) : held(value)
    {
        Acquire_613220(held);
    }
    inline ~Guard_613220()
    {
        if (held) {
            Release_613220(held);
        }
    }
};

bool Function613220(Table_613220* table, unsigned key);
