// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiona43b40, Recorda43b40, unknown00, field, flag, Cursora43b40, next, Streama43b40, table, unknown08, cursor, buffered, Tablea43b40, slots, write, WriteBasea43b40, WriteFielda43b40, Reservea43b40: GUESS(low)
#pragma once

struct Recorda43b40 {
    char unknown00[16];
    char field[16];
    unsigned char flag;
};

struct Cursora43b40 {
    char unknown00[16];
    unsigned char* next;
};

struct Streama43b40;
struct Tablea43b40 {
    void* slots[5];
    int (*write)(Streama43b40*, unsigned, const unsigned char*);
};

struct Streama43b40 {
    Tablea43b40* table;
    void* unknown08;
    Cursora43b40* cursor;
    bool buffered;
};

extern "C" bool WriteBasea43b40(Recorda43b40*, Streama43b40*);
extern "C" bool WriteFielda43b40(Streama43b40*, const char*);
extern "C" int Reservea43b40(Streama43b40*, unsigned);

bool Functiona43b40(Recorda43b40* record, Streama43b40* stream);
