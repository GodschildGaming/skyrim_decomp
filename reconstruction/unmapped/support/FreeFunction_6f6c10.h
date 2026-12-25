// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6f6c10, Entry6f6c10, id, state, value, Table6f6c10, unknown, entries, Owner6f6c10, table, active6f6c10, pending6f6c10, cancel6f6c10, release6f6c10, empty6f6c10: GUESS(low)
#pragma once

struct Entry6f6c10 {
    unsigned id;
    unsigned char state;
    unsigned value;
};

struct Table6f6c10 {
    unsigned char unknown[0x2fc];
    Entry6f6c10 entries[];
};

struct Owner6f6c10 {
    unsigned char unknown[0x10];
    Table6f6c10* table;
};

extern "C" {
    bool active6f6c10(Entry6f6c10*);
    bool pending6f6c10(Entry6f6c10*);
    void cancel6f6c10(Entry6f6c10*);
    void release6f6c10(Entry6f6c10*);
    extern const Entry6f6c10 empty6f6c10;
}

void Function6f6c10(Owner6f6c10* owner, int index);
