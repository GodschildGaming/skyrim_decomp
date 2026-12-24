// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondbdea0, Result_dbdea0, kind_dbdea0, reserved_dbdea0, value_dbdea0, Flags_dbdea0, unknown_dbdea0, active_dbdea0, Object_dbdea0, prefix_dbdea0, flags_dbdea0, Record_dbdea0, code_dbdea0, rest_dbdea0, Base_dbdea0, leading_dbdea0, Data_dbdea0, fields_dbdea0, Records_dbdea0, entries_dbdea0, Context_dbdea0, first_dbdea0, result_dbdea0, data_dbdea0, gap_dbdea0, object_dbdea0, count_dbdea0, Select_dbdea0, Index_dbdea0, Reset_dbdea0: GUESS(low)
#pragma once

struct Result_dbdea0 {
    unsigned char kind_dbdea0;
    char reserved_dbdea0[7];
    unsigned value_dbdea0;
};

struct Flags_dbdea0 {
    char unknown_dbdea0[0x558];
    unsigned char active_dbdea0;
};

struct Object_dbdea0 {
    char prefix_dbdea0[0xf0];
    Flags_dbdea0* flags_dbdea0;
};

struct Record_dbdea0 {
    unsigned char code_dbdea0;
    char rest_dbdea0[11];
};

struct Base_dbdea0 { char leading_dbdea0[0x20]; };
struct Data_dbdea0 { char fields_dbdea0[0x5c]; };
struct Records_dbdea0 : Base_dbdea0, Data_dbdea0 {
    Record_dbdea0 entries_dbdea0[1];
};

struct Context_dbdea0 {
    void* first_dbdea0;
    Result_dbdea0* result_dbdea0;
    Data_dbdea0* data_dbdea0;
    char gap_dbdea0[0x18];
    Object_dbdea0* object_dbdea0;
    int count_dbdea0;
};

extern "C" void* Select_dbdea0(Context_dbdea0*, unsigned);
extern "C" unsigned Index_dbdea0(void*, Object_dbdea0*);
extern "C" void Reset_dbdea0(Result_dbdea0*);

void Functiondbdea0(Context_dbdea0* context);
