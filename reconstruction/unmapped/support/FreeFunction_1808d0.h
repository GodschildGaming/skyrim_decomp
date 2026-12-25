// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1808d0, Entry_1808d0, Group_1808d0, unknown, kind, reserved, entries, capacity, count, flags, Equal_1808d0: GUESS(low)
#pragma once

struct Entry_1808d0 {
    char unknown[24];
    unsigned char flags[4];
};

struct Group_1808d0 {
    char unknown[16];
    unsigned short kind;
    char reserved[14];
    Entry_1808d0** entries;
    unsigned long long capacity;
    unsigned count;
};

bool Equal_1808d0(const Entry_1808d0*, const Entry_1808d0*);

bool Function1808d0(const Group_1808d0* left, const Group_1808d0* right);
