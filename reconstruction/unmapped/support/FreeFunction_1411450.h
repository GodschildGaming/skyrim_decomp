// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1411450, Request1411450, table, context, result, options, Object1411450, prefix, field, g_table1411450, g_key1411450, g_label1411450, test1411450, apply1411450, callback1411450: GUESS(low)
#pragma once

struct Request1411450 {
    const void* table;
    void* context;
    void** result;
    void* options;
};

struct Object1411450 {
    char prefix[0x900];
    void* field;
};

extern const char g_table1411450[];
extern const char g_key1411450[];
extern const char g_label1411450[];
bool test1411450(Request1411450*, const char*, void**, unsigned, bool);
void callback1411450(Object1411450*);
void apply1411450(Request1411450*, const char*, void (*)(Object1411450*), Object1411450*);

void Function1411450(void* context, Object1411450* object, void** result, void* options);
