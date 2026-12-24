// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1424d0, dispatch_1424d0, Payload_1424d0, first, a, b, c, last, Wrapper_1424d0, table, payload: GUESS(low)
#pragma once

extern "C" const void* const dispatch_1424d0[];

struct Payload_1424d0 {
    unsigned long long first;
    unsigned char a, b, c;
    unsigned long long last;
};

struct Wrapper_1424d0 {
    const void* const* table;
    Payload_1424d0 payload;
};

Wrapper_1424d0* Function1424d0(Wrapper_1424d0* dest, const Payload_1424d0* source);
