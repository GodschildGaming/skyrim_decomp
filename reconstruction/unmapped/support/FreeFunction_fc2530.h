// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Argument_fc2530, unknown, text, format, Functionfc2530, argument: GUESS(low)
#pragma once

#include <cstring>

struct Argument_fc2530
{
    void* unknown;
    const char* text;
    const char* format;
};

unsigned Functionfc2530(const Argument_fc2530* argument);
