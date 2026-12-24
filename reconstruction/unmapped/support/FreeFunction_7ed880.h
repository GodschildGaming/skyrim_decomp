// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function7ed880, Record_7ed880, table, reserved, kind, gap, secondary, unknown, third, fourth, storage, fields, index, enabled, tail, initialize_7ed880, g_main_7ed880, g_secondary_7ed880, g_third_7ed880, g_fourth_7ed880: GUESS(low)
#pragma once

struct Record_7ed880 {
    const void* table;
    char reserved[0x12];
    unsigned char kind;
    char gap[5];
    const void* secondary;
    void* unknown;
    const void* third;
    const void* fourth;
    char storage[0x60];
    void* fields[6];
    int index;
    bool enabled;
    void* tail;
};

extern "C" {
void initialize_7ed880(Record_7ed880*);
extern const void* g_main_7ed880[];
extern const void* g_secondary_7ed880[];
extern const void* g_third_7ed880[];
extern const void* g_fourth_7ed880[];
}

Record_7ed880* Function7ed880(Record_7ed880* record);
