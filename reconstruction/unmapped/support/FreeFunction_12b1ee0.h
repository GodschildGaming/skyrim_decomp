// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12b1ee0, g_default12b1ee0, g_table12b1ee0, FnDefault12b1ee0, FnLookup12b1ee0: GUESS(low)
#pragma once

#include <cstdint>

extern char g_default12b1ee0[];  // data: 0x1ad8d68
extern char g_table12b1ee0[];  // data: 0x1ad8d80

void* FnDefault12b1ee0(void* a_ctx);
void* FnLookup12b1ee0(void* a_ctx, std::uint64_t a_key, void* a_out);

void* Function12b1ee0(std::uint64_t a_key, void* a_out);  // compared: 0x12b1ee0
