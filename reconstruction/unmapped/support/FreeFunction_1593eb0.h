// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the compared body follows 0x1522030 (unmapped/support/FreeFunction_1522030, same change); three indices instead of four take four registers.
// SPDX-License-Identifier: CC0-1.0
// GetRegisterCount1593eb0: GUESS(low); the image keeps a list of shader constant names with the same index range beside it
#pragma once

#include <cstdint>

std::uint32_t GetRegisterCount1593eb0(std::uint32_t a_constant);  // compared: 0x1593eb0
