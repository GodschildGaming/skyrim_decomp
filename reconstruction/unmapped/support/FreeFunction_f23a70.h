// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf23a70, Recordf23a70, unknown, mode, flags, data: GUESS(low)
#pragma once

struct Recordf23a70 {
    unsigned char unknown[0x30];
    unsigned mode;
    unsigned flags;
    void* data;
};

void Functionf23a70(Recordf23a70* record, unsigned version);
