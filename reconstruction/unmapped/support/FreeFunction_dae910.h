// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Mgr_dae910, Ctx_dae910, Env_dae910, Sub_dae910, SubVTable_dae910, Self_dae910, name418, name420, mgr00, ctxF0, SetMember50, vtbl00, sub20, g_vtblA_dae910, g_vtblB_dae910, g_val1_dae910, g_val2_dae910, BaseInit_dae910, GetProto_dae910, InitSub_dae910, Functiondae910: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Mgr_dae910
{
    std::uint8_t unk00[0x418];
    std::uint64_t name418;
    std::uint64_t name420;
};

static_assert(offsetof(Mgr_dae910, name418) == 0x418, "layout");
static_assert(offsetof(Mgr_dae910, name420) == 0x420, "layout");

struct Ctx_dae910
{
    Mgr_dae910* mgr00;
};

struct Env_dae910
{
    std::uint8_t unk00[0xF0];
    Ctx_dae910 ctxF0;
};

static_assert(offsetof(Env_dae910, ctxF0) == 0xF0, "layout");

struct Sub_dae910;

struct SubVTable_dae910
{
    std::uint8_t unk00[0x50];
    void (*SetMember50)(Sub_dae910* a_sub, Ctx_dae910* a_ctx, void* a_name, void* a_val, std::uint8_t* a_flags);
};

static_assert(offsetof(SubVTable_dae910, SetMember50) == 0x50, "layout");

struct Sub_dae910
{
    const SubVTable_dae910* vtbl00;
};

struct Self_dae910
{
    const void* vtbl00;
    std::uint8_t unk08[0x18];
    Sub_dae910 sub20;
};

static_assert(offsetof(Self_dae910, sub20) == 0x20, "layout");

extern const void* g_vtblA_dae910[];
extern const SubVTable_dae910 g_vtblB_dae910;
extern std::uint8_t g_val1_dae910[];
extern std::uint8_t g_val2_dae910[];

void BaseInit_dae910(Self_dae910* a_self, Env_dae910* a_env);
void* GetProto_dae910(Mgr_dae910* a_mgr, std::uint32_t a_id);
void InitSub_dae910(Sub_dae910* a_sub, Ctx_dae910* a_ctx, void* a_proto);

Self_dae910* Functiondae910(Self_dae910* a_self, Env_dae910* a_env);
