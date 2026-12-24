// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function98da10, Record_98da10, Source_98da10, unknown, id, gap, text, flag, value, payload, g_pool_98da10, g_source_98da10, Allocate_98da10, Assign_98da10: GUESS(low)
#pragma once

struct Record_98da10 {
    unsigned char unknown[0x10];
    unsigned id;
    unsigned char gap[4];
    unsigned char text[0x28];
    unsigned char flag;
    unsigned value;
};

struct Source_98da10 {
    unsigned char unknown[0x10];
    unsigned char payload[1];
};

extern "C" {
    extern void* g_pool_98da10;
    extern Source_98da10* g_source_98da10;
    Record_98da10* Allocate_98da10(void*, void*);
    bool Assign_98da10(void*, const char*, unsigned);
}

Record_98da10* Function98da10(unsigned id, unsigned char flag, const char* text, unsigned value);
