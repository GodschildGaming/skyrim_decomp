// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function39d300, Record_39d300: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Record_39d300 {
    std::uint16_t field00;
    std::uint16_t field02;
    float field04;
    float field08;
    float field0C;
    float field10;
    float field14;
    float field18;
    float field1C;
    float field20;
    float field24;
};

static_assert(offsetof(Record_39d300, field1C) == 0x1C, "");
static_assert(offsetof(Record_39d300, field24) == 0x24, "");

bool Function39d300(const Record_39d300* a_lhs, const Record_39d300* a_rhs);
