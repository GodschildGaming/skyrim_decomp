// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function533630, Parts_533630, text, Collect_533630, Append_533630, g_separator_533630: GUESS(low)
#pragma once

#include <cstddef>

struct Parts_533630 {
    char text[6][260];
};

extern "C" void Collect_533630(void*, Parts_533630*, void*);
extern "C" const char g_separator_533630[];
extern "C" __declspec(dllimport) int Append_533630(char*, std::size_t, const char*);

void Function533630(void* source, char* output, unsigned capacity, void* options);
