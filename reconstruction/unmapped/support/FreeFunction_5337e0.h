// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5337e0, Record_5337e0, Records_5337e0, Owner_5337e0, unknown, data, count, records, section_5337e0, writeHeader_5337e0, writeCount_5337e0, writeRecord_5337e0: GUESS(low)
#pragma once

struct Record_5337e0 {
    unsigned char unknown[56];
};

struct Records_5337e0 {
    Record_5337e0* data;
    unsigned char unknown[8];
    unsigned count;
};

struct Owner_5337e0 {
    unsigned char unknown[72];
    Records_5337e0 records;
};

extern const char section_5337e0[];
void writeHeader_5337e0(void*, const char*, unsigned, unsigned, unsigned);
void writeCount_5337e0(void*, unsigned);
void writeRecord_5337e0(Record_5337e0*, void*);

void Function5337e0(Owner_5337e0* owner, void* stream);
