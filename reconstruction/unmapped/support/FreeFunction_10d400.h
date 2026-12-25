// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function10d400, g_empty10d400, FnAssign10d400: GUESS(low)
#pragma once

#include <cstdint>

extern const char g_empty10d400[];  // data: 0x1b58020

void* FnAssign10d400(void* a_dst, const char* a_text, std::uint32_t a_flag);

void* Function10d400(void* a_dst, const char* const* a_src);  // compared: 0x10d400
