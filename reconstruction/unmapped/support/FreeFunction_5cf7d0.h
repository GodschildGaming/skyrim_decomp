// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5cf7d0, Source_5cf7d0, Methods_5cf7d0, reserved_5cf7d0, resolve_5cf7d0, methods_5cf7d0, Event_5cf7d0, dispatch_5cf7d0, target_5cf7d0, source_5cf7d0, mode_5cf7d0, base_5cf7d0, operations_5cf7d0, threshold_5cf7d0, scale_5cf7d0, queue_5cf7d0, Submit_5cf7d0: GUESS(low)
#pragma once

#include <cmath>

struct Source_5cf7d0;
struct Methods_5cf7d0 {
    void* reserved_5cf7d0[12];
    void* (*resolve_5cf7d0)(Source_5cf7d0*);
};

struct Source_5cf7d0 {
    Methods_5cf7d0* methods_5cf7d0;
};

struct Event_5cf7d0 {
    const void* dispatch_5cf7d0;
    void* target_5cf7d0;
    void* source_5cf7d0;
    unsigned char mode_5cf7d0;

    inline ~Event_5cf7d0();
};

extern const void* base_5cf7d0[];
extern const void* operations_5cf7d0[];
extern const float threshold_5cf7d0;
extern float scale_5cf7d0;
extern void* queue_5cf7d0;
void Submit_5cf7d0(void*, void*, float, void*, Event_5cf7d0*, bool);

inline Event_5cf7d0::~Event_5cf7d0()
{
    dispatch_5cf7d0 = base_5cf7d0;
}

void Function5cf7d0(Source_5cf7d0* source, void* context, void* target, float amount, bool scaled, unsigned char mode);  // compared: 0x5cf7d0
