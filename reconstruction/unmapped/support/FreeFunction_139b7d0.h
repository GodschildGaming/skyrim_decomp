// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function139b7d0, Record_139b7d0, id_139b7d0, first_139b7d0, second_139b7d0, Range_139b7d0, begin_139b7d0, end_139b7d0, limit_139b7d0, cleanup_139b7d0, allocator_139b7d0, release_139b7d0: GUESS(low)
#pragma once

struct Record_139b7d0 {
    unsigned long long id_139b7d0;
    unsigned char first_139b7d0[48];
    unsigned char second_139b7d0[48];
};

struct Range_139b7d0 {
    Record_139b7d0* begin_139b7d0;
    Record_139b7d0* end_139b7d0;
    Record_139b7d0* limit_139b7d0;
};

extern "C" {
void cleanup_139b7d0(void*);
extern void* allocator_139b7d0;
extern void (*release_139b7d0)(void*);
}

void Function139b7d0(Range_139b7d0* range);
