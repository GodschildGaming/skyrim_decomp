// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10749e0, Settings_10749e0, Source_10749e0, Output_10749e0, State_10749e0, ScaleY_10749e0, ScaleX_10749e0, ScaleTime_10749e0, unknown, width, height, reserved, start, end, settings, y, x, flags, output, gap, source: GUESS(low)
#pragma once

struct Settings_10749e0 {
    char unknown[12];
    float width;
    float height;
    char reserved[36];
    unsigned start;
    unsigned end;
};

struct Source_10749e0 {
    char unknown[48];
    Settings_10749e0* settings;
};

struct Output_10749e0 {
    char unknown[12];
    float y;
    float x;
    char reserved[8];
    unsigned flags;
};

struct State_10749e0 {
    char unknown[0x58];
    Output_10749e0** output;
    char reserved[0x2e4];
    unsigned end;
    unsigned start;
    char gap[12];
    Source_10749e0* source;
};

constexpr float ScaleY_10749e0 = 0.3f;
constexpr float ScaleX_10749e0 = 0.1f;
constexpr float ScaleTime_10749e0 = 0.25f;

void Function10749e0(State_10749e0* state);  // compared: 0x10749e0
