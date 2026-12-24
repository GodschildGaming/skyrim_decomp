// SPDX-License-Identifier: CC0-1.0
 // Source exposure: binary-analysis (the pinned image listing).
 // Code origin: original reconstruction from the pinned image listing.
 // Functionee7a70, Table_ee7a70, prefix, entries, capacity, count, table, key, index: GUESS(low)
#pragma once

struct Table_ee7a70
{
    unsigned char prefix[0x280];
    void** entries;
    unsigned capacity;
    unsigned count;
};

int Functionee7a70(const Table_ee7a70* table, void* const& key);
