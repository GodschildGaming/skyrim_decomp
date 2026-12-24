// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2ef690, Record_2ef690, unknown, kind, data, reserved, id, Owner_2ef690, Methods_2ef690, slots, notify, methods, records, allocate_2ef690, initialize_2ef690: GUESS(low)
#pragma once

struct Record_2ef690 {
    unsigned char unknown[0x14];
    unsigned kind;
    void* data;
    unsigned char reserved[0x18];
    unsigned id;
};

struct Owner_2ef690;
struct Methods_2ef690 {
    void* slots[10];
    void (*notify)(Owner_2ef690*, unsigned);
};

struct Owner_2ef690 {
    Methods_2ef690* methods;
    unsigned char unknown[0x68];
    unsigned char records[1];
};

extern "C" Record_2ef690* allocate_2ef690(void*);
extern "C" void initialize_2ef690(Record_2ef690*, Owner_2ef690*, unsigned, bool);

void Function2ef690(Owner_2ef690* owner, unsigned id, void* data, unsigned kind,
                    unsigned fallback, bool flag);
