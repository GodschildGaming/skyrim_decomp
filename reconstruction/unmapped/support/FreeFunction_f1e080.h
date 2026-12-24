// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf1e080, Entry_f1e080, Table_f1e080, key, value, unknown08, mirror, unknown10, unknown00, entries, unknown140, dirty: GUESS(low)
#pragma once

struct Entry_f1e080 {
    unsigned key;
    unsigned value;
    unsigned unknown08;
    unsigned mirror;
    unsigned unknown10;
};

struct Table_f1e080 {
    unsigned char unknown00[0x138];
    Entry_f1e080* entries;
    unsigned char unknown140[8];
    bool dirty;
};

void Functionf1e080(Table_f1e080* table, unsigned index, unsigned key, unsigned value);
