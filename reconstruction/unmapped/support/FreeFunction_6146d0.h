// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Res_6146d0, Ptr_6146d0, Mgr_6146d0, Ctx_6146d0, Str_6146d0, Self_6146d0, ptr00, key00, str18, val30, u44, u48, u4C, state64, Open, g_mgr_6146d0, g_threshold_6146d0, Init_6146d0, CheckKey_6146d0, CopyStr_6146d0, ApplyHigh_6146d0, ApplyLow_6146d0, Function6146d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Res_6146d0
{
    virtual ~Res_6146d0();
};

struct Ptr_6146d0
{
    Res_6146d0* ptr00;

    // Deletes the owned resource when ptr00 is non-null.
    ~Ptr_6146d0()
    {
        if (ptr00 != nullptr) {
            delete ptr00;
        }
    }
};

struct Mgr_6146d0
{
    Ptr_6146d0 Open(void* a_key, std::uint32_t a_u1, std::uint32_t a_u2);
};

struct Ctx_6146d0;

struct Str_6146d0
{
    void* ptr00;
};

struct Self_6146d0
{
    void* key00;
    std::uint8_t unk08[0x10];
    Str_6146d0 str18;
    std::uint8_t unk20[0x10];
    std::int32_t val30;
    std::uint8_t unk34[0x10];
    std::uint32_t u44;
    std::uint32_t u48;
    std::uint32_t u4C;
    std::uint8_t unk50[0x14];
    std::uint8_t state64;
};

static_assert(offsetof(Self_6146d0, str18) == 0x18, "layout");
static_assert(offsetof(Self_6146d0, val30) == 0x30, "layout");
static_assert(offsetof(Self_6146d0, u44) == 0x44, "layout");
static_assert(offsetof(Self_6146d0, u48) == 0x48, "layout");
static_assert(offsetof(Self_6146d0, u4C) == 0x4C, "layout");
static_assert(offsetof(Self_6146d0, state64) == 0x64, "layout");

extern Mgr_6146d0* g_mgr_6146d0;
extern std::int32_t g_threshold_6146d0;

void Init_6146d0(Res_6146d0* a_res, Self_6146d0* a_self);
bool CheckKey_6146d0(void* a_key);
void CopyStr_6146d0(Str_6146d0* a_dst, Self_6146d0* a_src);
void ApplyHigh_6146d0(Ctx_6146d0* a_ctx, Res_6146d0* a_res, std::uint32_t a_u4C, std::uint32_t a_u44, std::uint32_t a_u48);
void ApplyLow_6146d0(Ctx_6146d0* a_ctx, Res_6146d0* a_res, std::uint32_t a_u4C, std::uint32_t a_u44, std::uint32_t a_u48);

void Function6146d0(Self_6146d0* a_self, Ctx_6146d0* a_ctx);
