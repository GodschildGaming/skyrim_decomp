// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10208c0, Value10208c0, words, Entry10208c0, value, code, g_entries10208c0, g_default10208c0, g_value29_10208c0, g_value40_10208c0, g_value55_10208c0, g_value91_10208c0, g_value93_10208c0: GUESS(low)
#pragma once

#include <cstdint>

struct Value10208c0 {
    unsigned words[4];
};

struct Entry10208c0 {
    Value10208c0 value;
    unsigned code;
};

extern "C" {
extern const Entry10208c0 g_entries10208c0[17];
extern const Value10208c0 g_default10208c0;
extern const Value10208c0 g_value29_10208c0;
extern const Value10208c0 g_value40_10208c0;
extern const Value10208c0 g_value55_10208c0;
extern const Value10208c0 g_value91_10208c0;
extern const Value10208c0 g_value93_10208c0;
}

bool Function10208c0(unsigned code, Value10208c0* output);
