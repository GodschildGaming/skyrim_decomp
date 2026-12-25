// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function41e5a0, Table_41e5a0, prefix_41e5a0, entries_41e5a0, active_41e5a0: GUESS(low)
#pragma once

struct Table_41e5a0 {
    Table_41e5a0();
    ~Table_41e5a0();
    unsigned char prefix_41e5a0[32];
    void* entries_41e5a0[372];
    bool active_41e5a0[372];
};

bool Function41e5a0(void*, void* candidate, int index);
