// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Target10ccb0, Text10ccb0, g_empty10ccb0, Assign10ccb0, Function10ccb0, data: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Target10ccb0;

struct Text10ccb0
{
    const char* data;  // 00
};

extern const char g_empty10ccb0[];
void Assign10ccb0(Target10ccb0* a_target, const char* a_text, std::uint32_t a_flags);
Target10ccb0* Function10ccb0(Target10ccb0* a_target, const Text10ccb0* a_source);
