// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the compared body follows 0x1522030 (unmapped/support/FreeFunction_1522030, same change); only the function name differs.
// SPDX-License-Identifier: CC0-1.0
// GetRegisterCount1522190: GUESS(low); the image keeps a list of shader constant names with the same index range beside it
#pragma once

#include <cstdint>

std::uint32_t GetRegisterCount1522190(std::uint32_t a_constant);  // compared: 0x1522190
