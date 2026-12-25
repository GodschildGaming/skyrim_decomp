// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_ff3c70, key, value, link, Table_ff3c70, unknown, count, available, cursor, reserved, entries, Owner_ff3c70, prefix, table, ClearValue_ff3c70, ResetEntry_ff3c70, Visit_ff3c70, Functionff3c70, owner, visitor: GUESS(low)
#pragma once

struct Entry_ff3c70 {
    void* key;
    void* value;
    void* link;
};

struct Table_ff3c70 {
    unsigned char unknown[12];
    unsigned count;
    unsigned available;
    unsigned cursor;
    unsigned char reserved[16];
    Entry_ff3c70* entries;
};

struct Owner_ff3c70 {
    unsigned char prefix[24];
    Table_ff3c70 table;
};

extern "C" void ClearValue_ff3c70(Entry_ff3c70*, void**);
extern "C" void ResetEntry_ff3c70(Entry_ff3c70*);
extern "C" void Visit_ff3c70(void*, Table_ff3c70**);

void Functionff3c70(Owner_ff3c70* owner, void* visitor);
