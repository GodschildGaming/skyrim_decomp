// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1074a90, Settings1074a90, Source1074a90, Output1074a90, State1074a90, unknown, flags, reserved, height, width, extra, depth, unused, horizontal, vertical, settings, output, source, scale1074a90: GUESS(low)
#pragma once

struct Settings1074a90 {
    unsigned unknown, flags, reserved, height, width, extra, depth;
    unsigned unused[7];
    unsigned horizontal, vertical;
};

struct Source1074a90 {
    char unknown[0x30];
    Settings1074a90* settings;
};

struct Output1074a90 {
    unsigned unknown[3];
    unsigned width, height, reserved[2], depth;
};

struct State1074a90 {
    char unknown[0x58];
    Output1074a90** output;
    char reserved[0x2d8];
    unsigned flags, extra[2], vertical, horizontal, unused[3];
    Source1074a90* source;
};

extern const float scale1074a90;

void Function1074a90(State1074a90* state);  // compared: 0x1074a90
