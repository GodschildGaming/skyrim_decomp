// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function2ffae0, Entry_2ffae0, prefix_2ffae0, value_2ffae0, Record_2ffae0, unknown_2ffae0, base_2ffae0, gap_2ffae0, List_2ffae0, storage_2ffae0, list_2ffae0, sourceType_2ffae0, targetType_2ffae0, Cast_2ffae0, Default_2ffae0, Find_2ffae0, Remove_2ffae0, Add_2ffae0: GUESS(low)
#pragma once

#include <cstdint>

struct Entry_2ffae0 {
    std::uint8_t prefix_2ffae0[16];
    float value_2ffae0;
};

struct Record_2ffae0 {
    std::uint8_t unknown_2ffae0[64];
    void* base_2ffae0;
    std::uint8_t gap_2ffae0[40];
    struct List_2ffae0 {
        std::uint8_t storage_2ffae0;
    } list_2ffae0;
};

extern char sourceType_2ffae0;
extern char targetType_2ffae0;
void* Cast_2ffae0(void*, int, void*, void*, int);
unsigned short Default_2ffae0(void*, Record_2ffae0::List_2ffae0*);
Entry_2ffae0* Find_2ffae0(Record_2ffae0::List_2ffae0*, unsigned);
void Remove_2ffae0(Record_2ffae0::List_2ffae0*, Entry_2ffae0*, bool);
void Add_2ffae0(Record_2ffae0::List_2ffae0*, float);

void Function2ffae0(Record_2ffae0* record, float value);
