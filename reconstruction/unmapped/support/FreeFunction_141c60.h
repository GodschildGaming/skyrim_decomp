// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function141c60, Wrapper141c60, wrapper, Capture141c60, source, context, first, second, third, payload, table, capture, reserved, active, g_table141c60: GUESS(low)
#pragma once

struct Capture141c60
{
    void* context;
    unsigned char first;
    unsigned char second;
    unsigned char third;
    void* payload;
};

struct Wrapper141c60
{
    const void* table;
    Capture141c60 capture;
    unsigned char reserved[24];
    Wrapper141c60* active;
};

extern "C" const void* const g_table141c60[];

void Function141c60(Wrapper141c60* wrapper, const Capture141c60* source);
