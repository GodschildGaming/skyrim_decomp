// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce8330, Function127190, g_fmt_ce8330, a_unused, a_index, a_dst, a_fmt: GUESS(low)
#pragma once

#include <cstdint>

extern const char g_fmt_ce8330[];

void Function127190(void* a_dst, const char* a_fmt, std::uint32_t a_index);
void Functionce8330(void* a_unused, std::uint32_t a_index, void* a_dst);  // compared: 0xce8330
