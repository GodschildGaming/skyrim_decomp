// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1272730, State1272730, unknown, active, report1272730, g_condition1272730, g_message1272730, g_file1272730: GUESS(low)
#pragma once

#include <intrin.h>

struct State1272730 {
    unsigned unknown;
    bool active;
};

extern const char g_condition1272730[];
extern const char g_message1272730[];
extern const char g_file1272730[];
bool report1272730(const char*, const char*, const char*, unsigned);

void Function1272730(State1272730* state);
