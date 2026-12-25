// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function128e900, g_cat128e900, g_fmt128e900, Function128c360, Function128c380, Function128c340, Function128e770, Function128c1a0, Function128e7b0: GUESS(low)
#pragma once

#include <cstdint>

extern std::int32_t g_cat128e900;
extern const char g_fmt128e900[];

bool Function128c360(std::int32_t a_cat, std::int32_t a_level);
bool Function128c380();
std::int32_t Function128c340(std::int32_t a_cat);
void Function128e770(std::int32_t a_level, const char* a_fmt, void* a_arg3, std::uint32_t a_arg4, void* a_arg1, void* a_arg2);
bool Function128c1a0(std::int32_t a_level, std::int32_t a_cat);
void Function128e7b0(std::int32_t a_level, const char* a_fmt, void* a_arg3, std::uint32_t a_arg4, void* a_arg1, void* a_arg2);

bool Function128e900(void* a_arg1, void* a_arg2, void* a_arg3, std::uint32_t a_arg4);  // compared: 0x128e900
