// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1038d10, decode_1038d10, Packed_1038d10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

using Packed_1038d10 = std::uint64_t;
extern "C" float decode_1038d10(const Packed_1038d10*, unsigned);

void Function1038d10(float* output, const Packed_1038d10* channels);
