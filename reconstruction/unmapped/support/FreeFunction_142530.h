// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function142530, Payload_142530, Wrapper_142530, g_dispatch_142530, dispatch, payload, context, flags, data: GUESS(low)
#pragma once

extern "C" const void* const g_dispatch_142530[];

struct Payload_142530 {
    void* context;
    unsigned char flags[3];
    void* data;
};

struct Wrapper_142530 {
    const void* const* dispatch;
    Payload_142530 payload;
};

Wrapper_142530* Function142530(Wrapper_142530* dest, const Payload_142530* source);
