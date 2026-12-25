// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1277f20, Wrapper1277f20, g_defaultText1277f20, text: GUESS(low)
#pragma once

struct Wrapper1277f20 {
    const char* text;
};

extern const char g_defaultText1277f20[];

Wrapper1277f20* Function1277f20(Wrapper1277f20* out, const char* const* src);  // compared: 0x1277f20
