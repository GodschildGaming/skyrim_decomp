// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Val_dc1d10, Wrap_dc1d10, ObjBaseVTable_dc1d10, ObjBase_dc1d10, Obj_dc1d10, SelfBaseVTable_dc1d10, SelfBase_dc1d10, Self_dc1d10, type00, key298, GetType10, vtbl00, ref10, base20, GetVal58, obj78, ToObj_dc1d10, Release_dc1d10, DestroyVal_dc1d10, ReleaseObj_dc1d10, Functiondc1d10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Val_dc1d10
{
    std::uint8_t type00;
    std::uint8_t unk01[0x1F];
};

static_assert(sizeof(Val_dc1d10) == 0x20, "layout");

struct Wrap_dc1d10
{
    std::uint8_t unk00[0x298];
    std::uint8_t key298;
};

static_assert(offsetof(Wrap_dc1d10, key298) == 0x298, "layout");

struct ObjBase_dc1d10;

struct ObjBaseVTable_dc1d10
{
    std::uint8_t unk00[0x10];
    std::int32_t (*GetType10)(ObjBase_dc1d10* a_self);
};

static_assert(offsetof(ObjBaseVTable_dc1d10, GetType10) == 0x10, "layout");

struct ObjBase_dc1d10
{
    const ObjBaseVTable_dc1d10* vtbl00;
};

struct Obj_dc1d10
{
    std::uint8_t unk00[0x10];
    std::uint32_t ref10;
    std::uint8_t unk14[0x0C];
    ObjBase_dc1d10 base20;
};

static_assert(offsetof(Obj_dc1d10, ref10) == 0x10, "layout");
static_assert(offsetof(Obj_dc1d10, base20) == 0x20, "layout");

struct SelfBase_dc1d10;

struct SelfBaseVTable_dc1d10
{
    std::uint8_t unk00[0x58];
    bool (*GetVal58)(SelfBase_dc1d10* a_self, Wrap_dc1d10* const* a_wrap, void* a_key, Val_dc1d10* a_out);
};

static_assert(offsetof(SelfBaseVTable_dc1d10, GetVal58) == 0x58, "layout");

struct SelfBase_dc1d10
{
    const SelfBaseVTable_dc1d10* vtbl00;
};

struct Self_dc1d10
{
    std::uint8_t unk00[0x20];
    SelfBase_dc1d10 base20;
    std::uint8_t unk28[0x50];
    Obj_dc1d10* obj78;
};

static_assert(offsetof(Self_dc1d10, base20) == 0x20, "layout");
static_assert(offsetof(Self_dc1d10, obj78) == 0x78, "layout");

Obj_dc1d10* ToObj_dc1d10(Val_dc1d10* a_val, void* a_ctx);
void Release_dc1d10(Obj_dc1d10* a_obj);
void DestroyVal_dc1d10(Val_dc1d10* a_val);

void Functiondc1d10(Self_dc1d10* a_self, Wrap_dc1d10* const* a_wrap, void* a_ctx);
