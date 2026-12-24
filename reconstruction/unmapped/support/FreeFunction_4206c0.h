// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4206c0, g_floor4206c0, g_ratio4206c0, g_scale4206c0, g_cap4206c0, g_base4206c0, g_unit4206c0, Random4206c0, Generator4206c0, Draw4206c0: GUESS(low)
#pragma once

extern "C" int g_floor4206c0;
extern "C" float g_ratio4206c0;
extern "C" float g_scale4206c0;
extern "C" float g_cap4206c0;
extern "C" float g_base4206c0;
extern "C" const float g_unit4206c0;
struct Random4206c0 {
    unsigned Draw4206c0(unsigned);
};

extern "C" Random4206c0* Generator4206c0();

bool Function4206c0(unsigned short level, unsigned short other);
