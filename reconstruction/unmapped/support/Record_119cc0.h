// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Record_119cc0, Record_119cc0::Record_119cc0, Record_119cc0::unk00, Record_119cc0::unk04, Record_119cc0::unk08, Record_119cc0::unk0C: GUESS(low)
// a_other, a_unk00, a_unk04, a_unk08, a_unk0C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A word and three floats that are copied together.
struct Record_119cc0
{
    Record_119cc0(std::uint32_t a_unk00, float a_unk04, float a_unk08, float a_unk0C) :
        unk00(a_unk00), unk04(a_unk04), unk08(a_unk08), unk0C(a_unk0C)
    {
    }
    Record_119cc0(const Record_119cc0& a_other);  // compared: 0x119cc0

    std::uint32_t unk00;  // 00
    float         unk04;  // 04
    float         unk08;  // 08
    float         unk0C;  // 0C
};
static_assert(offsetof(Record_119cc0, unk04) == 0x04, "Record_119cc0::unk04 offset");
static_assert(sizeof(Record_119cc0) == 0x10, "Record_119cc0 size");
