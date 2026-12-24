// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function876f10, Stream_876f10, Part_876f10, Record_876f10, Table_876f10, WriteCount_876f10, WritePart_876f10, WriteData_876f10, WriteTail_876f10: GUESS(low)
// unknown00, first, second, value, unknown34, records, unknown08, count, tail: GUESS(low)
#pragma once

struct Stream_876f10;
struct Part_876f10 {
    char unknown00[0x18];
};
struct Record_876f10 {
    Part_876f10 first;
    Part_876f10 second;
    unsigned value;
    char unknown34[4];
};
struct Table_876f10 {
    Record_876f10* records;
    char unknown08[8];
    unsigned count;
    void* tail;
};

extern "C" {
void WriteCount_876f10(Stream_876f10*, unsigned);
void WritePart_876f10(Part_876f10*, Stream_876f10*);
void WriteData_876f10(Stream_876f10*, const void*, unsigned, unsigned, unsigned);
void WriteTail_876f10(Stream_876f10*, void*);
}

void Function876f10(Table_876f10* table, Stream_876f10* stream);  // compared: 0x876f10
