// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// cleanup1572b20, Vector1572b20, x, y, z, Request1572b20, table, start, end, lower, upper, g_table1572b20, g_context1572b20, submit1572b20, Function1572b20, receiver, first, second: GUESS(low)
#pragma once

struct Vector1572b20 {
    float x, y, z;
};
extern "C" void cleanup1572b20(void*);
struct Request1572b20 {
    const void* table;
    Vector1572b20 start, end;
    float lower, upper;
    inline ~Request1572b20() { cleanup1572b20(this); }
};
extern "C" const char g_table1572b20[];
extern "C" char g_context1572b20[];
void submit1572b20(void*, Request1572b20*, void*, void*, void*);

void Function1572b20(void* receiver, const Vector1572b20* start, const Vector1572b20* end, float lower, float upper, void* first, void* second);
