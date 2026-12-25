// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RegVtbl_a13eb0, Reg_a13eb0, SelfVtbl_a13eb0, Self_a13eb0, Target_a13eb0, StrBase_a13eb0, Str_a13eb0, Pair_a13eb0, Mgr_a13eb0, Resolve20, Log10, GetReg168, vtbl00, id14, data00, id00, str08, g_mgr_a13eb0, g_errMsg_a13eb0, Register_a13eb0, Functiona13eb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Reg_a13eb0;

struct RegVtbl_a13eb0
{
    std::uint8_t unk00[0x20];
    void* (*Resolve20)(Reg_a13eb0* a_reg, std::uint32_t a_type, void* a_key);
};

static_assert(offsetof(RegVtbl_a13eb0, Resolve20) == 0x20, "layout");

struct Reg_a13eb0
{
    RegVtbl_a13eb0* vtbl00;
};

struct Self_a13eb0;

struct SelfVtbl_a13eb0
{
    std::uint8_t unk00[0x10];
    void (*Log10)(Self_a13eb0* a_self, const char* a_msg, std::uint32_t a_stackId, std::uint32_t a_severity);
    std::uint8_t unk18[0x150];
    Reg_a13eb0* (*GetReg168)(Self_a13eb0* a_self);
};

static_assert(offsetof(SelfVtbl_a13eb0, Log10) == 0x10, "layout");
static_assert(offsetof(SelfVtbl_a13eb0, GetReg168) == 0x168, "layout");

struct Self_a13eb0
{
    SelfVtbl_a13eb0* vtbl00;
};

struct Target_a13eb0
{
    std::uint8_t unk00[0x14];
    std::uint32_t id14;
};

static_assert(offsetof(Target_a13eb0, id14) == 0x14, "layout");

struct StrBase_a13eb0
{
    const char* data00;

    StrBase_a13eb0(const StrBase_a13eb0& a_other);
    ~StrBase_a13eb0();
};

static_assert(sizeof(StrBase_a13eb0) == 0x08, "layout");

struct Str_a13eb0 : StrBase_a13eb0
{
    // Copy-constructs the string wrapper.
    Str_a13eb0(const Str_a13eb0& a_other) : StrBase_a13eb0(a_other) {}

    // Destroys the string wrapper.
    ~Str_a13eb0() {}
};

static_assert(sizeof(Str_a13eb0) == 0x08, "layout");

struct Pair_a13eb0
{
    std::uint32_t id00;
    Str_a13eb0 str08;

    // Initializes the pair with an identifier and a copy of a_str.
    Pair_a13eb0(std::uint32_t a_id, const Str_a13eb0& a_str) : id00(a_id), str08(a_str) {}

    // Destroys the pair.
    ~Pair_a13eb0() {}
};

static_assert(offsetof(Pair_a13eb0, str08) == 0x08, "layout");

struct Mgr_a13eb0;

extern Mgr_a13eb0* g_mgr_a13eb0;
extern const char g_errMsg_a13eb0[];

void Register_a13eb0(Mgr_a13eb0* a_mgr, const Pair_a13eb0* a_pair, void* a_key);

void Functiona13eb0(
    Self_a13eb0* a_self,
    std::uint32_t a_stackId,
    void* a_arg3,
    Target_a13eb0* a_target,
    const Str_a13eb0* a_name);
