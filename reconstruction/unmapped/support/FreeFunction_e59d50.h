// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Table_e59d50, Functione59d50, table, divisor, Entry_e59d50, unknown, value, reserved, entries, count, i: GUESS(low)
#pragma once

struct Entry_e59d50
{
    unsigned long long unknown[2];
    unsigned long long value;
};

struct Table_e59d50
{
    unsigned long long reserved[2];
    Entry_e59d50* entries;
    unsigned long long count;
};

Table_e59d50* Functione59d50(Table_e59d50* table, unsigned divisor);
