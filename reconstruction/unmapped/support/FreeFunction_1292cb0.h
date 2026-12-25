// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Str_1292cb0, Member18_1292cb0, Member40_1292cb0, Base_1292cb0, Derived_1292cb0, Function1292cb0, data00, size08, capacity0A, unk0C, unk00, str08, member18, member40, str58, unk68, str70, str80, str90, strA0, Cleanup_1292e50, Parse_1294f80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Str_1292cb0
{
    ~Str_1292cb0();

    char*         data00;
    std::uint16_t size08;
    std::uint16_t capacity0A;
    std::uint8_t  unk0C[0x4];
};
static_assert(sizeof(Str_1292cb0) == 0x10, "Str_1292cb0 size");
static_assert(offsetof(Str_1292cb0, size08) == 0x8, "Str_1292cb0::size08");

struct Member18_1292cb0
{
    ~Member18_1292cb0();

    std::uint8_t unk00[0x28];
};
static_assert(sizeof(Member18_1292cb0) == 0x28, "Member18_1292cb0 size");

struct Member40_1292cb0
{
    ~Member40_1292cb0();

    std::uint8_t unk00[0x18];
};
static_assert(sizeof(Member40_1292cb0) == 0x18, "Member40_1292cb0 size");

struct Base_1292cb0
{
    void Cleanup_1292e50();  // callee: 0x1292e50

    virtual ~Base_1292cb0()
    {
        Cleanup_1292e50();
    }

    Str_1292cb0      str08;
    Member18_1292cb0 member18;
    Member40_1292cb0 member40;
    Str_1292cb0      str58;
    std::uint8_t     unk68[0x8];
    Str_1292cb0      str70;
};
static_assert(sizeof(Base_1292cb0) == 0x80, "Base_1292cb0 size");
static_assert(offsetof(Base_1292cb0, str08) == 0x8, "Base_1292cb0::str08");
static_assert(offsetof(Base_1292cb0, member18) == 0x18, "Base_1292cb0::member18");
static_assert(offsetof(Base_1292cb0, member40) == 0x40, "Base_1292cb0::member40");
static_assert(offsetof(Base_1292cb0, str58) == 0x58, "Base_1292cb0::str58");
static_assert(offsetof(Base_1292cb0, str70) == 0x70, "Base_1292cb0::str70");

struct Derived_1292cb0 : Base_1292cb0
{
    Derived_1292cb0();                        // callee: 0x1293b10
    ~Derived_1292cb0() override {}

    void Parse_1294f80(const void* a_input);  // callee: 0x1294f80

    Str_1292cb0 str80;
    Str_1292cb0 str90;
    Str_1292cb0 strA0;
};
static_assert(sizeof(Derived_1292cb0) == 0xB0, "Derived_1292cb0 size");
static_assert(offsetof(Derived_1292cb0, str80) == 0x80, "Derived_1292cb0::str80");
static_assert(offsetof(Derived_1292cb0, str90) == 0x90, "Derived_1292cb0::str90");
static_assert(offsetof(Derived_1292cb0, strA0) == 0xA0, "Derived_1292cb0::strA0");

bool Function1292cb0(const void* a_input);  // compared: 0x1292cb0
