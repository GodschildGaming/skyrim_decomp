// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Base_1471430, PartA_1471430, PartB_1471430, PartC_1471430, Span_1471430, Self_1471430, data00, count08, u68, partA70, partB890, partC8D0, span918, b928, span930, u940, MoveBase_1471430: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Base_1471430;

void MoveBase_1471430(Base_1471430* a_dst, Base_1471430* a_src);

struct Base_1471430
{
    std::uint8_t unk00[0x68];

    // Move-constructs the base subobject via MoveBase_1471430.
    Base_1471430(Base_1471430&& a_other)
    {
        MoveBase_1471430(this, &a_other);
    }
};

static_assert(sizeof(Base_1471430) == 0x68, "layout");

struct PartA_1471430
{
    std::uint8_t unk00[0x820];

    PartA_1471430(PartA_1471430&& a_other);
};

static_assert(sizeof(PartA_1471430) == 0x820, "layout");

struct PartB_1471430
{
    std::uint8_t unk00[0x40];

    PartB_1471430(PartB_1471430&& a_other);
};

static_assert(sizeof(PartB_1471430) == 0x40, "layout");

struct PartC_1471430
{
    std::uint8_t unk00[0x48];

    PartC_1471430(PartC_1471430&& a_other);
};

static_assert(sizeof(PartC_1471430) == 0x48, "layout");

struct Span_1471430
{
    void* data00;
    std::size_t count08;

    // Moves the pointer and count from a_other and zeroes a_other.
    Span_1471430(Span_1471430&& a_other) : data00(a_other.data00), count08(a_other.count08)
    {
        a_other.data00 = nullptr;
        a_other.count08 = 0u;
    }
};

static_assert(sizeof(Span_1471430) == 0x10, "layout");

struct Self_1471430 : Base_1471430
{
    std::uint32_t u68;
    std::uint8_t unk6C[0x04];
    PartA_1471430 partA70;
    PartB_1471430 partB890;
    PartC_1471430 partC8D0;
    Span_1471430 span918;
    std::uint8_t b928;
    std::uint8_t unk929[0x07];
    Span_1471430 span930;
    std::uint64_t u940;

    Self_1471430(Self_1471430&& a_other);
};

static_assert(offsetof(Self_1471430, u68) == 0x68, "layout");
static_assert(offsetof(Self_1471430, partA70) == 0x70, "layout");
static_assert(offsetof(Self_1471430, partB890) == 0x890, "layout");
static_assert(offsetof(Self_1471430, partC8D0) == 0x8D0, "layout");
static_assert(offsetof(Self_1471430, span918) == 0x918, "layout");
static_assert(offsetof(Self_1471430, b928) == 0x928, "layout");
static_assert(offsetof(Self_1471430, span930) == 0x930, "layout");
static_assert(offsetof(Self_1471430, u940) == 0x940, "layout");
