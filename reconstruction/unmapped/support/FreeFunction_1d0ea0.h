// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1d0ea0, Entry_1d0ea0, value, Table_1d0ea0, entries, unknown, count, g_table_1d0ea0, g_text_1d0ea0, Load_1d0ea0, Matches_1d0ea0: GUESS(low)
#pragma once

#include <cstring>

struct Entry_1d0ea0 {
    void* value;
    bool Matches_1d0ea0(const char*);
};

struct Table_1d0ea0 {
    Entry_1d0ea0* entries;
    void* unknown;
    unsigned count;
};

extern Table_1d0ea0 g_table_1d0ea0;
extern const char* g_text_1d0ea0;
void Load_1d0ea0(const char*, unsigned*);

bool Function1d0ea0(const char* key);
