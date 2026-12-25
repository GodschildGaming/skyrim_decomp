// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4c1f90, Record_4c1f90, unknown, key, List_4c1f90, records, count, Guard_4c1f90, Find_4c1f90, lock_4c1f90, Acquire_4c1f90, Release_4c1f90, Remove_4c1f90: GUESS(low)
#pragma once

struct Record_4c1f90 {
    unsigned char unknown[20];
    unsigned key;
};

struct List_4c1f90 {
    Record_4c1f90** records;
    unsigned char unknown[8];
    unsigned count;
};

extern unsigned lock_4c1f90;
void Acquire_4c1f90(unsigned*);
void Release_4c1f90(unsigned*);
void Remove_4c1f90(List_4c1f90*, unsigned);

struct Guard_4c1f90 {
    inline Guard_4c1f90() { Acquire_4c1f90(&lock_4c1f90); }
    inline ~Guard_4c1f90() { Release_4c1f90(&lock_4c1f90); }
};

void Function4c1f90(List_4c1f90* list, unsigned key);

inline unsigned Find_4c1f90(List_4c1f90* list, unsigned key)
{
    Guard_4c1f90 guard;
    for (unsigned index = 0; index < list->count; ++index) {
        if (list->records[index]->key == key) {
            return index;
        }
    }
    return ~0u;
}
