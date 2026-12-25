// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionecfec0, Sink_ecfec0, Emit_ecfec0, first, second: GUESS(low)
#pragma once

struct Sink_ecfec0 {
    void* first;
    void* second;
};

void Emit_ecfec0(const char*, void*, void*);

void Functionecfec0(const char* input, const Sink_ecfec0* sink);
