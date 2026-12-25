// Source exposure: mixed (the pinned image listing; the merged header Obj134ddb0_134ddb0.h, which states its own sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Record143d3b0, OptionalValue143d3b0, value, hasValue, text000, text0A0, text1C0, text200, text260, unk2C0, unk2D0, unk2E0, flag2E8, unk2EC: GUESS(low) STANDIN; the record is an element of a vector, its meaning is unknown
// InlineText134ddb0, heap, length, inlineText: GUESS(low) STANDIN; declared in the included header Obj134ddb0_134ddb0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj134ddb0_134ddb0.h"

// A number that may be missing.
struct OptionalValue143d3b0
{
    // Starts without a number, which is left as it is.
    OptionalValue143d3b0() :
        hasValue(false)
    {
    }

    std::uint64_t value;  // 00
    bool hasValue;        // 08, the move constructor at 0x143d140 copies the number only when it is set
};
static_assert(sizeof(OptionalValue143d3b0) == 0x10, "OptionalValue143d3b0 size");

// Five texts and a few numbers. The vector functions at 0x143ccb0 and 0x143ea50 step over records of this size.
struct Record143d3b0
{
    Record143d3b0();  // compared: 0x143d3b0

    InlineText134ddb0<0x7F> text000;  // 000
    InlineText134ddb0<0xFF> text0A0;  // 0A0
    InlineText134ddb0<0x1F> text1C0;  // 1C0
    InlineText134ddb0<0x3F> text200;  // 200
    InlineText134ddb0<0x3F> text260;  // 260
    OptionalValue143d3b0 unk2C0;      // 2C0
    OptionalValue143d3b0 unk2D0;      // 2D0
    std::uint64_t unk2E0;             // 2E0
    bool flag2E8;                     // 2E8
    std::uint32_t unk2EC;             // 2EC
};
static_assert(offsetof(Record143d3b0, text0A0) == 0x0A0, "Record143d3b0::text0A0 offset");
static_assert(offsetof(Record143d3b0, text1C0) == 0x1C0, "Record143d3b0::text1C0 offset");
static_assert(offsetof(Record143d3b0, text200) == 0x200, "Record143d3b0::text200 offset");
static_assert(offsetof(Record143d3b0, text260) == 0x260, "Record143d3b0::text260 offset");
static_assert(offsetof(Record143d3b0, unk2C0) == 0x2C0, "Record143d3b0::unk2C0 offset");
static_assert(offsetof(Record143d3b0, unk2D0) == 0x2D0, "Record143d3b0::unk2D0 offset");
static_assert(offsetof(Record143d3b0, unk2E0) == 0x2E0, "Record143d3b0::unk2E0 offset");
static_assert(offsetof(Record143d3b0, flag2E8) == 0x2E8, "Record143d3b0::flag2E8 offset");
static_assert(offsetof(Record143d3b0, unk2EC) == 0x2EC, "Record143d3b0::unk2EC offset");
static_assert(sizeof(Record143d3b0) == 0x2F0, "Record143d3b0 size");
