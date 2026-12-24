// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Record_3f6c90, table, count, next, owner, id, unknown, values, status, g_table_3f6c90, Function3f6c90, record: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct Record_3f6c90
{
    const void* table;
    unsigned count;
    void* next;
    void* owner;
    unsigned id;
    unsigned char unknown[12];
    float values[8];
    unsigned status;
};

extern "C" const void* const g_table_3f6c90[];

Record_3f6c90* Function3f6c90(Record_3f6c90* record, const unsigned& id, void* owner);
