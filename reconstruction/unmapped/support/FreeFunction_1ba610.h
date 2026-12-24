// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Routes1ba610, unknown1ba610, primary1ba610, g_routes1ba610, Fallback1ba610, DispatchPrimary1ba610, DispatchFallback1ba610, Function1ba610: GUESS(low)
#pragma once

struct Routes1ba610 {
    unsigned char unknown1ba610[0xc0];
    void* primary1ba610;
};

extern "C" {
    extern Routes1ba610* g_routes1ba610;
    void* Fallback1ba610(Routes1ba610*);
    void DispatchPrimary1ba610(void*, void*, float, void*, float, void*, void*);
    void DispatchFallback1ba610(void*, void*, float, void*, float, void*, void*);
}

void Function1ba610(void*, void* target, float amount, void* context, float scale, void* first, void* last);
