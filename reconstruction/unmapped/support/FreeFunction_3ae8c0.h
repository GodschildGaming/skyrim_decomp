// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3ae8c0, Record_3ae8c0, Stream_3ae8c0, kind_3ae8c0, object_3ae8c0, value_3ae8c0, Read_3ae8c0, ReadId_3ae8c0, Lookup_3ae8c0, sourceType_3ae8c0, destType_3ae8c0, Cast_3ae8c0: GUESS(low)
#pragma once

struct Stream_3ae8c0;
struct Record_3ae8c0 {
    unsigned kind_3ae8c0;
    union {
        void* object_3ae8c0;
        unsigned value_3ae8c0;
    };
};

void Read_3ae8c0(Stream_3ae8c0*, void*, unsigned, unsigned);
void ReadId_3ae8c0(Stream_3ae8c0*, unsigned*);
void* Lookup_3ae8c0(unsigned);
extern const char sourceType_3ae8c0[];
extern const char destType_3ae8c0[];
void* Cast_3ae8c0(void*, int, const char*, const char*, int);

void Function3ae8c0(Record_3ae8c0* record, Stream_3ae8c0* stream);
