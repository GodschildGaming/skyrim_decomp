// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionce2480, g_crcTablece2480: GUESS(low)
#pragma once

#include <cstdint>

extern const std::uint32_t g_crcTablece2480[];

unsigned Functionce2480(unsigned* result, const signed char* input, unsigned length, const signed char* mapping);
