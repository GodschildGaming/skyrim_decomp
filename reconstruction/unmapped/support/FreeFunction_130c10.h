// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function130c10, Payload_130c10, Wrapper_130c10, g_dispatch_130c10, dispatch, payload, context, flags, data: GUESS(low)
#pragma once

extern "C" const void* const g_dispatch_130c10[];

struct Payload_130c10 {
    void* context;
    unsigned char flags[3];
    void* data;
};

struct Wrapper_130c10 {
    const void* const* dispatch;
    Payload_130c10 payload;
};

Wrapper_130c10* Function130c10(Wrapper_130c10* dest, const Payload_130c10* source);
