// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_14968b0, key, value, Table_14968b0, unknown, flags, reserved, slots, Compare_14968b0, Function14968b0, table: GUESS(low)
#pragma once

struct Entry_14968b0 {
    const char* key;
    void* value;
};

struct Table_14968b0 {
    char unknown[32];
    unsigned flags;
    char reserved[12];
    void** slots;
};

extern "C" __declspec(dllimport) int Compare_14968b0(const char*, const char*);
Entry_14968b0* Function14968b0(Table_14968b0* table, const char* key);
