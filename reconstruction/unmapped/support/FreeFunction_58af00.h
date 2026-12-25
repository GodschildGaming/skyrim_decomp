// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// StrBase_58af00, Str_58af00, Obj_58af00, Self_58af00, data00, len08, cap0A, flagDF, name20, IsValid, SetA, SetB, SetC, g_empty_58af00, SetStr_58af00, Apply_58af00, Function58af00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StrBase_58af00
{
    char* data00;
    std::uint16_t len08;
    std::uint16_t cap0A;

    // Initializes an empty string buffer.
    StrBase_58af00() : data00(nullptr), len08(0u), cap0A(0u) {}
    ~StrBase_58af00();
};

struct Str_58af00;

extern const char g_empty_58af00[];

void SetStr_58af00(Str_58af00* a_str, const char* a_text, std::uint32_t a_len);

struct Str_58af00 : StrBase_58af00
{
    // Initializes the string from a_text.
    Str_58af00(const char* a_text) : StrBase_58af00()
    {
        SetStr_58af00(this, a_text, 0u);
    }

    Str_58af00(const Str_58af00& a_other);
};

static_assert(sizeof(Str_58af00) == 0x10, "layout");

struct Obj_58af00
{
    std::uint8_t unk00[0xDF];
    bool flagDF;
    std::uint8_t unkE0[0x90];

    explicit Obj_58af00(Str_58af00 a_name);
    ~Obj_58af00();

    bool IsValid();
    void SetA(bool a_flag);
    void SetB(std::uint32_t a_arg);
    void SetC(std::uint32_t a_arg);
};

static_assert(offsetof(Obj_58af00, flagDF) == 0xDF, "layout");
static_assert(sizeof(Obj_58af00) == 0x170, "layout");

struct Self_58af00
{
    std::uint8_t unk00[0x20];
    const char* name20;
};

static_assert(offsetof(Self_58af00, name20) == 0x20, "layout");

void Apply_58af00(Obj_58af00* a_obj);

void Function58af00(Self_58af00* a_self, bool a_flag1, bool a_flag2);
