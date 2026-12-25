// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd2b5a0 Functiond2b5a0
// Adapted bodies: none
#include "FreeFunction_d2b5a0.h"

static inline std::uint32_t ReadU16LE_d2b5a0(const std::uint8_t* a_bytes)
{
    return (static_cast<std::uint32_t>(a_bytes[1]) << 8) | static_cast<std::uint32_t>(a_bytes[0]);
}

// Returns true when a_offset lies inside the last span's encoded start and length range.
bool Functiond2b5a0(const Owner_d2b5a0* a_owner, std::int32_t a_offset)
{
    if (a_offset < 0 || a_owner->count150 == 0) {
        return false;
    }
    const Span_d2b5a0& last = a_owner->spans148[a_owner->count150 - 1];
    const std::uint8_t* const data = last.data00;
    const std::uint32_t start = ReadU16LE_d2b5a0(data + 1) + ReadU16LE_d2b5a0(data + 3) + last.base08;
    const std::uint32_t value = static_cast<std::uint32_t>(a_offset);
    if (value < start) {
        return false;
    }
    const std::uint32_t end = start + ReadU16LE_d2b5a0(data + 5);
    if (value >= end) {
        return false;
    }
    return true;
}
