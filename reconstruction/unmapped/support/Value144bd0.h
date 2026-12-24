// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Value10e1850, Value1262f20, Value1263a00, Value12ee6a0, Value1310780, Value1334150, Value1334380, Value13762b0, Value1442ee0, Value144bd0, Value144d90, Value1487940, Value1487950, Value149aaf0, Value14dd250, Value14dd660, Value1597030, Value17af80, Value17b580, Value19a820, Value19a830, Value2492d0, Value2591a0, Value259240, Value259280, Value269b10, Value32dd80, Value50a600, Value55bbc0, Value55c0d0, Value59dab0, Value61f710, Value6e29b0, Value6e29d0, Value78b400, Value78b440, Value78f550, Value7f6ac0, Value812a90, Value9989e0, Value9c1a50, Valuea7b1d0, Valuea7ff60, Valuef02910, Valuefc3fb0: GUESS(low) STANDIN; named after their addresses
// a_value, a_second, a_other: GUESS(low)
// unk00, unk01, unk02, unk04, unk08, unk10, unk18: GUESS(low); named by offset, the types follow the instructions
#pragma once

#include <cstdint>

// Small values and their constructors.
struct Value144bd0
{
    // By reference: the value is read through the address the caller gives.
    Value144bd0(void* const& a_value);

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};

struct Value144d90
{
    // By reference: the value is read through the address the caller gives.
    Value144d90(std::int32_t, void* const& a_value);

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
};

struct Value17af80
{
    Value17af80();

    std::int32_t unk00;  // 00
};

struct Value17b580
{
    Value17b580();

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
};

struct Value19a820
{
    Value19a820();

    std::int32_t unk00;  // 00
    void*        unk08;  // 08
};

struct Value19a830
{
    Value19a830();

    std::int32_t unk00;  // 00
    void*        unk08;  // 08
};

struct Value2492d0
{
    Value2492d0(const Value2492d0& a_other);

    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
    std::int32_t unk08;  // 08
};

struct Value2591a0
{
    Value2591a0(const Value2591a0& a_other);

    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
};

struct Value259240
{
    Value259240(const Value259240& a_other);

    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
};

struct Value259280
{
    Value259280(const Value259280& a_other);

    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
};

struct Value269b10
{
    Value269b10();

    float unk00;  // 00
};

struct Value32dd80
{
    Value32dd80();

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
};

struct Value50a600
{
    Value50a600();

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
};

struct Value55bbc0
{
    Value55bbc0(const Value55bbc0& a_other);

    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
    std::int32_t unk08;  // 08
};

struct Value55c0d0
{
    Value55c0d0();

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
};

struct Value59dab0
{
    Value59dab0();

    std::int32_t unk00;  // 00
    void*        unk08;  // 08
};

struct Value61f710
{
    Value61f710(const Value61f710& a_other);

    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
};

struct Value6e29b0
{
    Value6e29b0(const Value6e29b0& a_other);

    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
    std::int32_t unk08;  // 08
};

struct Value6e29d0
{
    Value6e29d0(const Value6e29d0& a_other);

    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
    std::int32_t unk08;  // 08
};

struct Value78b400
{
    Value78b400();

    std::int32_t unk00;  // 00
};

struct Value78b440
{
    Value78b440();

    std::int32_t unk00;  // 00
};

struct Value78f550
{
    Value78f550();

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
};

struct Value7f6ac0
{
    Value7f6ac0();

    std::int32_t unk00;  // 00
};

struct Value812a90
{
    Value812a90(const Value812a90& a_other);

    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
    std::int32_t unk08;  // 08
};

struct Value9989e0
{
    Value9989e0(const Value9989e0& a_other);

    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
};

struct Value9c1a50
{
    Value9c1a50();

    std::int32_t unk00;  // 00
    void*        unk08;  // 08
};

struct Valuea7b1d0
{
    Valuea7b1d0();

    std::int32_t unk00;  // 00
};

struct Valuea7ff60
{
    Valuea7ff60();

    std::int32_t unk00;  // 00
};

struct Valuef02910
{
    Valuef02910();

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
};

struct Valuefc3fb0
{
    Valuefc3fb0();

    std::int32_t unk00;  // 00
    void*        unk08;  // 08
};

struct Value10e1850
{
    Value10e1850();

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
};

struct Value1262f20
{
    Value1262f20(const bool& a_value);

    bool unk00;  // 00
};

struct Value1263a00
{
    Value1263a00(const bool& a_value);

    bool unk00;  // 00
};

struct Value12ee6a0
{
    Value12ee6a0(const bool& a_value);

    bool unk00;  // 00
};

struct Value1310780
{
    Value1310780(const bool& a_value);

    bool unk00;  // 00
};

struct Value1334150
{
    Value1334150(const bool& a_value);

    bool unk00;  // 00
};

struct Value1334380
{
    Value1334380(const bool& a_value);

    bool unk00;  // 00
};

struct Value13762b0
{
    Value13762b0(const bool& a_value);

    bool unk00;  // 00
};

struct Value1442ee0
{
    Value1442ee0(const bool& a_value);

    bool unk00;  // 00
};

struct Value1487940
{
    Value1487940(const bool& a_value);

    bool unk00;  // 00
};

struct Value1487950
{
    Value1487950(const bool& a_value);

    bool unk00;  // 00
};

struct Value149aaf0
{
    Value149aaf0();

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
};

struct Value14dd250
{
    Value14dd250();

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
};

struct Value14dd660
{
    Value14dd660();

    std::int32_t unk00;  // 00
};

struct Value1597030
{
    Value1597030();

    std::int32_t unk00;  // 00
};
