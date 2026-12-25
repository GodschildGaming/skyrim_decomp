// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Values809100, unknown, rate, scale, Controller809100, controller_809100, read_809100, stream, output, size, alignment, apply_809100, controller, immediate, Function809100, values: GUESS(low)
#pragma once

struct Values809100 {
    char unknown[0x80];
    float rate, scale;
};

struct Controller809100;

extern "C" {
    extern Controller809100 controller_809100;

    void read_809100(void* stream, float* output, unsigned size, unsigned alignment);
    void apply_809100(Controller809100* controller, float rate, bool immediate);
}

void Function809100(Values809100* values, void* stream);
