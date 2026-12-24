// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function122510, Wrapper122510, wrapper, Capture122510, source, context, first, second, third, payload, table, capture, reserved, active, g_table122510: GUESS(low)
#pragma once

struct Capture122510
{
    void* context;
    unsigned char first;
    unsigned char second;
    unsigned char third;
    void* payload;
};

struct Wrapper122510
{
    const void* table;
    Capture122510 capture;
    unsigned char reserved[24];
    Wrapper122510* active;
};

extern "C" const void* const g_table122510[];

void Function122510(Wrapper122510* wrapper, const Capture122510* source);
