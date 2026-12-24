// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function8c9b10, Stream_8c9b10, Triple_8c9b10, Array_8c9b10, Record_8c9b10, values, data, unknown, tail, readBase_8c9b10, readCount_8c9b10, resize_8c9b10, readBlock_8c9b10: GUESS(low)
#pragma once

struct Stream_8c9b10;
struct Triple_8c9b10 { unsigned values[3]; };
struct Array_8c9b10 {
    Triple_8c9b10* data;
    unsigned char unknown[16];
};
struct Record_8c9b10 {
    unsigned char unknown[16];
    Array_8c9b10 values;
    Triple_8c9b10 tail;
};

extern void readBase_8c9b10(Stream_8c9b10*, Record_8c9b10*);
extern unsigned readCount_8c9b10(Stream_8c9b10*);
extern void resize_8c9b10(Array_8c9b10*, unsigned);
extern void readBlock_8c9b10(Stream_8c9b10*, Triple_8c9b10*, unsigned, unsigned);

void Function8c9b10(Record_8c9b10* record, Stream_8c9b10* stream);
