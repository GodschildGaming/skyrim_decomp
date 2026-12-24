// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1e9a40, Entry1e9a40, Table1e9a40, prefix, value, tail, entries, reserved, count: GUESS(low)
#pragma once

struct Entry1e9a40 {
    unsigned char prefix[8];
    unsigned value;
    unsigned char tail[28];
};

struct Table1e9a40 {
    unsigned char prefix[8];
    Entry1e9a40* entries;
    unsigned char reserved[8];
    unsigned count;
};

void Function1e9a40(Table1e9a40* table, unsigned factor);  // compared: 0x1e9a40
