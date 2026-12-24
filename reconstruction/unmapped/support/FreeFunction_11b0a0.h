// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11b0a0, dispatch_11b0a0, Payload_11b0a0, first, a, b, c, last, Wrapper_11b0a0, table, payload, unknown, active: GUESS(low)
#pragma once

extern "C" const void* const dispatch_11b0a0[];

struct Payload_11b0a0 {
    unsigned long long first;
    unsigned char a, b, c;
    unsigned long long last;
};

struct Wrapper_11b0a0 {
    const void* const* table;
    Payload_11b0a0 payload;
    unsigned char unknown[24];
    Wrapper_11b0a0* active;
};

void Function11b0a0(Wrapper_11b0a0* dest, const Payload_11b0a0* source);
