// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function821440, Entry821440, key, data, Table821440, unknown, entries, capacity, count: GUESS(low)
#pragma once

struct Entry821440
{
    unsigned key;
    unsigned data[2];
};

struct Table821440
{
    unsigned char unknown[32];
    Entry821440* entries;
    unsigned long long capacity;
    unsigned count;
};

Entry821440* Function821440(Table821440* table, const unsigned* key);
