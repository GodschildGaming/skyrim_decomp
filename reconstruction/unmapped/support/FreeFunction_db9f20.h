// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondb9f20, Context_db9f20, Result_db9f20, Date_db9f20, Base_db9f20, Header_db9f20, prefix, data, kind, number, result, date, milliseconds, validate_db9f20, error_db9f20, clear_db9f20, g_message_db9f20: GUESS(low)
#pragma once

struct Header_db9f20 { unsigned char prefix[32]; };
struct Base_db9f20 { unsigned char data[0x60]; };
struct Date_db9f20 : Header_db9f20, Base_db9f20 {
    long long milliseconds;
};

struct Result_db9f20 {
    unsigned char kind;
    double number;
};

struct Context_db9f20 {
    unsigned char prefix[8];
    Result_db9f20* result;
    Base_db9f20* date;
};

extern "C" bool validate_db9f20(Context_db9f20*, int);
extern "C" void error_db9f20(Context_db9f20*, const char*, unsigned, unsigned);
extern "C" void clear_db9f20(Result_db9f20*);
extern "C" const char g_message_db9f20[];

void Functiondb9f20(Context_db9f20* context);  // compared: 0xdb9f20
