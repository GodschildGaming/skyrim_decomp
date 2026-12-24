// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function530990, Ref530990, prefix, flags, g_invalid530990, Resolve530990, Handle530990, Pair530990, first, second, kind, value: GUESS(low)
#pragma once

struct Ref530990 {
    unsigned char prefix[40];
    unsigned flags;
};

extern unsigned g_invalid530990;
extern "C" void Resolve530990(unsigned*, Ref530990*);

struct Pair530990 {
    unsigned first;
    unsigned second;
    unsigned kind;
    unsigned value;
};

Pair530990* Function530990(Pair530990* out, Ref530990* a, Ref530990* b, unsigned kind, unsigned value);  // compared: 0x530990
