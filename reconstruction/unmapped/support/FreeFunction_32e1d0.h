// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function32e1d0, Helper1B5300, g_table32e1d0, g_ctx32e1d0, a_out, a_index: GUESS(low)
#pragma once

#include <cstdint>

extern void* const g_table32e1d0[];
extern std::uint8_t g_ctx32e1d0;
void Helper1B5300(void* a_ctx, void* a_entry);

void Function32e1d0(std::int32_t* a_out, std::int32_t a_index);  // compared: 0x32e1d0
