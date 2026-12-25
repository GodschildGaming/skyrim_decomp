// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14aad20 Function14aad20
// Adapted bodies: none
#include "FreeFunction_14aad20.h"

// Return true when used1000 + a_count + 1 does not exceed capacity1008.
bool Function14aad20(const Buffer14aad20* a_buf, std::uint32_t a_count)
{
    return (static_cast<std::uint64_t>(a_count) + 1ULL + a_buf->used1000) <= a_buf->capacity1008;
}
