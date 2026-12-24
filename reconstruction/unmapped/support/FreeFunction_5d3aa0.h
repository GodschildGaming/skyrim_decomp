// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5d3aa0, Record_5d3aa0, g_table_5d3aa0, table, owner, id, first, second, third, flags: GUESS(low)
#pragma once

extern const void* const g_table_5d3aa0[];

struct Record_5d3aa0 {
    const void* const* table;
    void* owner;
    unsigned id;
    void* first;
    void* second;
    void* third;
    unsigned flags;
};

Record_5d3aa0* Function5d3aa0(Record_5d3aa0* record, void* owner, const unsigned& id,
                       void* first, void* second, void* third, unsigned flags);
