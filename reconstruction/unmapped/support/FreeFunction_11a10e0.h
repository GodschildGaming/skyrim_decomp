// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11a10e0, Context11a10e0, Format11a10e0, Missing11a10e0, callback, flags, unknown, reserved: GUESS(low)
#pragma once

struct Context11a10e0
{
    unsigned char unknown[0x108];
    void (*callback)(Context11a10e0*, const char*);
    unsigned char reserved[0x40];
    unsigned flags;
};

extern void Format11a10e0(Context11a10e0*, char*, const char*);
extern void Missing11a10e0();

void Function11a10e0(Context11a10e0* context, const char* message);
