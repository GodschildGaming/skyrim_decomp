// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Value_db0540, EnvSub_db0540, Env_db0540, RectF_db0540, RectD_db0540, Obj_db0540, ObjPtr_db0540, Create_d2c5e0, SetRect_da9780, SetAsObject_d0d6d0, Functiondb0540, type00, unk01, unk00, field88, unk89, ptr528, subF0, x00, y04, z08, w0C, x00d, y08d, z10d, w18d, refCount10, Release_cf6c80, ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Value_db0540
{
    Value_db0540()
        : type00(0u)
    {
    }

    std::uint8_t type00;
    std::uint8_t unk01[0x17];
};
static_assert(sizeof(Value_db0540) == 0x18, "Value_db0540 size");

struct EnvSub_db0540
{
    std::uint8_t unk00[0x88];
    std::uint8_t field88;
    std::uint8_t unk89[0x49F];
    void*        ptr528;
};
static_assert(offsetof(EnvSub_db0540, field88) == 0x88, "EnvSub_db0540::field88");
static_assert(offsetof(EnvSub_db0540, ptr528) == 0x528, "EnvSub_db0540::ptr528");

struct Env_db0540
{
    std::uint8_t   unk00[0xF0];
    EnvSub_db0540* subF0;
};
static_assert(offsetof(Env_db0540, subF0) == 0xF0, "Env_db0540::subF0");

struct RectF_db0540
{
    float x00;
    float y04;
    float z08;
    float w0C;
};
static_assert(sizeof(RectF_db0540) == 0x10, "RectF_db0540 size");

struct RectD_db0540
{
    double x00d;
    double y08d;
    double z10d;
    double w18d;
};
static_assert(sizeof(RectD_db0540) == 0x20, "RectD_db0540 size");

struct Obj_db0540
{
    void Release_cf6c80();  // callee: 0xcf6c80

    std::uint8_t  unk00[0x10];
    std::uint32_t refCount10;
};
static_assert(offsetof(Obj_db0540, refCount10) == 0x10, "Obj_db0540::refCount10");

struct ObjPtr_db0540
{
    explicit ObjPtr_db0540(Obj_db0540* a_ptr)
        : ptr(a_ptr)
    {
    }

    ~ObjPtr_db0540()
    {
        if (ptr != nullptr) {
            const std::uint32_t ref = ptr->refCount10;
            if ((ref & 0x3FFFFFFu) != 0u) {
                ptr->refCount10 = ref - 1u;
                ptr->Release_cf6c80();
            }
        }
    }

    Obj_db0540* ptr;
};

Obj_db0540* Create_d2c5e0(Env_db0540* a_env, void* a_proto, void* a_scope, void* a_arg3, std::int32_t a_arg4);  // callee: 0xd2c5e0
void        SetRect_da9780(Obj_db0540* a_obj, Env_db0540* a_env, const RectD_db0540& a_rect);  // callee: 0xda9780
void        SetAsObject_d0d6d0(Value_db0540* a_val, Obj_db0540* a_obj);  // callee: 0xd0d6d0

Value_db0540 Functiondb0540(Env_db0540* a_env, const RectF_db0540& a_rect);  // compared: 0xdb0540
