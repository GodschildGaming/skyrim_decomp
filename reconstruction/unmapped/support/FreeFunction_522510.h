// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function522510, Record522510, value00, a_lhs, a_rhs: GUESS(low) STANDIN; the record type is not identified, no caller is known
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view: only the compared value is known.
struct Record522510
{
    float value00;  // 00
};
static_assert(offsetof(Record522510, value00) == 0x00, "Record522510::value00 offset");

std::int32_t Function522510(const Record522510* a_lhs, const Record522510* a_rhs);  // compared: 0x522510
