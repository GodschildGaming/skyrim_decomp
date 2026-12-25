// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3ffb80, Function107cb70, g_mgr3ffb80, a_mgr, a_id, a_tag: GUESS(low)
#pragma once

#include <cstdint>

extern void* g_mgr3ffb80;

void Function107cb70(void* a_mgr, std::uint32_t a_id, std::uint64_t a_tag);
void Function3ffb80();  // compared: 0x3ffb80
