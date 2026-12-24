// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function130bc0, dispatch_130bc0, Payload_130bc0, first, a, b, c, last, Wrapper_130bc0, table, payload: GUESS(low)
#pragma once

extern "C" const void* const dispatch_130bc0[];

struct Payload_130bc0 {
    unsigned long long first;
    unsigned char a, b, c;
    unsigned long long last;
};

struct Wrapper_130bc0 {
    const void* const* table;
    Payload_130bc0 payload;
};

Wrapper_130bc0* Function130bc0(Wrapper_130bc0* dest, const Payload_130bc0* source);
