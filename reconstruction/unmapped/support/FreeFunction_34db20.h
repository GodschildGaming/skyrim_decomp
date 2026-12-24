// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function34db20, Parse34db20, Check34db20, Clear34db20: GUESS(low)
#pragma once

#include <cstdint>

extern "C" bool Parse34db20(void*, void*, void*, void*, void*, void*, void*, ...);
extern "C" bool Check34db20(void*, unsigned);
extern "C" void Clear34db20(void*, unsigned);

bool Function34db20(void* context, void* args, void* object, void* target,
    void* script, void* locals, double* result, void* cursor);  // compared: 0x34db20
