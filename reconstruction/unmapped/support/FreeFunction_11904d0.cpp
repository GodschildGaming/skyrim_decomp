// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11904d0 Function11904d0
// Adapted bodies: none
#include "FreeFunction_11904d0.h"

// Zero-initializes all buckets in a_table, publishes it to gTable_11904d0, and returns it.
Table_11904d0* Function11904d0(Table_11904d0* a_table)
{
    a_table->header00 = 0u;
    Bucket_11904d0* it = a_table->buckets;
    for (std::size_t i = 0; i < 0x1000; ++i, ++it) {
        it->first = 0u;
        it->second = 0u;
    }
    gTable_11904d0 = a_table;
    return a_table;
}
