// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function14474c0, Record_14474c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Record_14474c0
{
    std::uint64_t kind00;
    std::uint32_t code08;
};
static_assert(offsetof(Record_14474c0, code08) == 0x08, "Record_14474c0::code08 offset");

bool Function14474c0(void* a_unused, const Record_14474c0* a_rec);  // compared: 0x14474c0
