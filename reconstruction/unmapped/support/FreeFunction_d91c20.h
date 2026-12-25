// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// StrWrapperd91c20, Ownerd91c20, CompareStrd91c20, g_name0d91c20, g_name1d91c20, g_name2d91c20, g_name3d91c20, g_name4d91c20, Functiond91c20, text00, holder00: GUESS(low)
#pragma once

#include <cstdint>

struct StrWrapperd91c20
{
    const char* text00;
};

struct Ownerd91c20
{
    StrWrapperd91c20* holder00;
};

int CompareStrd91c20(const char* a_lhs, const char* a_rhs);  // callee: 0x15a990c

extern const char g_name0d91c20[];
extern const char g_name1d91c20[];
extern const char g_name2d91c20[];
extern const char g_name3d91c20[];
extern const char g_name4d91c20[];

std::uint32_t Functiond91c20(const Ownerd91c20* a_self);  // compared: 0xd91c20
