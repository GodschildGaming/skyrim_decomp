// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3b8da0, FixedString3b8da0, FixedStringCI3b8da0, Form3b8da0, Map3b8da0, Owner3b8da0, Helper3b9f30, GetName, GetNpcKey, Find, data, unk00, formType, unk1B, str48, map, a_self, a_form, a_other, a_out, a_name, a_arg, a_key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedString3b8da0
{
    FixedString3b8da0() : data(nullptr) {}
    FixedString3b8da0(const FixedString3b8da0& a_other);
    ~FixedString3b8da0();
    FixedString3b8da0& operator=(const FixedString3b8da0& a_other);

    const char* data;  // 00
};
static_assert(sizeof(FixedString3b8da0) == 0x08, "FixedString3b8da0 size");

struct FixedStringCI3b8da0 : FixedString3b8da0
{
    explicit FixedStringCI3b8da0(const FixedString3b8da0& a_other) : FixedString3b8da0(a_other) {}
};
static_assert(sizeof(FixedStringCI3b8da0) == 0x08, "FixedStringCI3b8da0 size");

struct Form3b8da0
{
    const char* GetName();
    void GetNpcKey(FixedString3b8da0& a_out);

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x2D];  // 1B
    FixedString3b8da0 str48;   // 48
};
static_assert(offsetof(Form3b8da0, formType) == 0x1A, "formType offset");
static_assert(offsetof(Form3b8da0, str48) == 0x48, "str48 offset");

struct Map3b8da0
{
    bool Find(const FixedStringCI3b8da0& a_key, void*& a_out);
};

struct Owner3b8da0
{
    std::uint8_t unk00[0x08];  // 00
    Map3b8da0 map;             // 08
};
static_assert(offsetof(Owner3b8da0, map) == 0x08, "map offset");

void Helper3b9f30(const char* a_name, std::uint32_t a_arg, FixedString3b8da0* a_out);

void* Function3b8da0(Owner3b8da0* a_self, Form3b8da0* a_form);  // compared: 0x3b8da0
