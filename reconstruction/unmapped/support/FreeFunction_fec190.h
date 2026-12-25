// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionfec190, HelperEE5570, HelperFECC00, g_ctxFec190: GUESS(low)
#pragma once

#include <cstdint>

extern std::uint8_t g_ctxFec190;
void HelperFECC00();
void HelperEE5570(void* a_ctx, void (*a_callback)());

void Functionfec190();  // compared: 0xfec190
