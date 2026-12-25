// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Record9321c0, RecordArray9321c0, FixedString9321c0: STANDIN GUESS(low); a record of two pooled texts and four values, an array of such records, and a view of BSFixedString
// GetEmptyString9321c0: GUESS(low); the function at 0x17eed0 returns a pooled text, presumably the empty one
// RecordArray9321c0::ConstructItems, RecordArray9321c0::data, Record9321c0::first, Record9321c0::second, Record9321c0::unk10, Record9321c0::unk14, Record9321c0::unk18, Record9321c0::unk1C, FixedString9321c0::text, a_other, a_first, a_count: GUESS(low)
#pragma once

#include <cfloat>
#include <cstdint>

class FixedString9321c0
{
public:
    FixedString9321c0(const FixedString9321c0& a_other);  // callee at 0xeb1040
    ~FixedString9321c0();                                 // callee at 0xeb1100

    const char* text;  // 00
};

const FixedString9321c0& GetEmptyString9321c0();  // callee at 0x17eed0

struct Record9321c0
{
    // Starts with two texts, presumably empty ones, and the default values.
    Record9321c0() :
        first(GetEmptyString9321c0()),
        second(GetEmptyString9321c0()),
        unk10(FLT_MAX),
        unk14(FLT_MAX),
        unk18(-1),
        unk1C(0)
    {}

    FixedString9321c0 first;   // 00
    FixedString9321c0 second;  // 08
    float             unk10;   // 10
    float             unk14;   // 14
    std::int32_t      unk18;   // 18
    std::int32_t      unk1C;   // 1C
};
static_assert(sizeof(Record9321c0) == 0x20, "Record9321c0 size");

class RecordArray9321c0
{
public:
    void ConstructItems(std::uint32_t a_first, std::uint32_t a_count);

    Record9321c0* data;  // 00
};
