// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function443570, Entry_443570, unknown, flags, Table_443570, entries, g_table_443570: GUESS(low)
#pragma once

struct Entry_443570
{
    unsigned char unknown[0x60];
    unsigned flags;
};

struct Table_443570
{
    void* unknown;
    Entry_443570* entries[164];
};

extern Table_443570* g_table_443570;

void Function443570(int index, unsigned mask, bool enable);
