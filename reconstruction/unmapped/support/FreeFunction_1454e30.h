// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1454e30, Context_1454e30, table, owner, output, argument, Source_1454e30, unknown, field, table_1454e30, first_1454e30, second_1454e30, callback_1454e30, visit_1454e30, finish_1454e30: GUESS(low)
#pragma once

struct Context_1454e30 {
    const void* table;
    void* owner;
    void** output;
    void* argument;
};

struct Source_1454e30 {
    unsigned char unknown[0x18];
    void* field;
};

extern "C" {
    extern const void* table_1454e30[];
    extern const char first_1454e30[];
    extern const char second_1454e30[];
    void callback_1454e30();
    bool visit_1454e30(Context_1454e30*, const char*, void (*)(), Source_1454e30*, bool, bool);
    void finish_1454e30(Context_1454e30*, const char*, void**, bool, bool);
}

void Function1454e30(void* owner, Source_1454e30* source, void** output, void* argument);
