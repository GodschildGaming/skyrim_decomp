// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function152bd80, Entry_152bd80, Table_152bd80, unknown, release, g_primary_152bd80, g_secondary_152bd80, table: GUESS(low)
#pragma once

struct Entry_152bd80;

struct Table_152bd80 {
    void* unknown[21];
    void (*release)(Entry_152bd80*, unsigned);
};

struct Entry_152bd80 {
    const Table_152bd80* table;
};

extern "C" {
extern Entry_152bd80* g_primary_152bd80[128];
extern Entry_152bd80* g_secondary_152bd80[128];
}

void Function152bd80();
