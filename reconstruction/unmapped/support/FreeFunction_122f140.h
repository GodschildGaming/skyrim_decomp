// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function122f140, Entry_122f140, unknown00, Storage_122f140, flags, external, local, index, storage, result: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Entry_122f140 {
    unsigned char unknown00[0xa8];
};

struct Storage_122f140 {
    int flags;
    union {
        Entry_122f140* external;
        Entry_122f140 local[4];
    };
    unsigned index;
};

Entry_122f140** Function122f140(Storage_122f140* storage, Entry_122f140** result);
