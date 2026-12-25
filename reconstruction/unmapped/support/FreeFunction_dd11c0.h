// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Obj_dd11c0, Target_dd11c0, TargetPtr_dd11c0, PartVtbl_dd11c0, Part_dd11c0, Holder_dd11c0, Ctx_dd11c0, Str_dd11c0, StrHandle_dd11c0, Res_dd11c0, Self_dd11c0, V00, V08, V10, V18, V20, V28, V30, V38, V40, V48, V50, V58, V60, V68, V70, Invoke78, ptr00, Get18, vtbl00, part10, data00, ref10, node00, type00, flag08, res08, obj30, GetHolder_dd11c0, GetCtx_dd11c0, LookupStr, FreeStr_dd11c0, ResetRes_dd11c0, ReleaseTarget_dd11c0, Functiondd11c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_dd11c0;

struct Target_dd11c0
{
    virtual void V00() = 0;
    virtual void V08() = 0;
    virtual void V10() = 0;
    virtual void V18() = 0;
    virtual void V20() = 0;
    virtual void V28() = 0;
    virtual void V30() = 0;
    virtual void V38() = 0;
    virtual void V40() = 0;
    virtual void V48() = 0;
    virtual void V50() = 0;
    virtual void V58() = 0;
    virtual void V60() = 0;
    virtual void V68() = 0;
    virtual void V70() = 0;
    virtual bool Invoke78(const void* a_data) = 0;
};

void ReleaseTarget_dd11c0(Target_dd11c0* a_target);

struct TargetPtr_dd11c0
{
    Target_dd11c0* ptr00;

    // Takes ownership of a_ptr.
    explicit TargetPtr_dd11c0(Target_dd11c0* a_ptr) : ptr00(a_ptr) {}

    // Releases ptr00 on scope exit when non-null.
    ~TargetPtr_dd11c0()
    {
        if (ptr00 != nullptr) {
            ReleaseTarget_dd11c0(ptr00);
        }
    }

    // Returns the managed target pointer.
    Target_dd11c0* operator->() const { return ptr00; }
};

struct Part_dd11c0;

struct PartVtbl_dd11c0
{
    std::uint8_t unk00[0x18];
    Target_dd11c0* (*Get18)(Part_dd11c0* a_part, std::uint32_t a_id);
};

static_assert(offsetof(PartVtbl_dd11c0, Get18) == 0x18, "layout");

struct Part_dd11c0
{
    PartVtbl_dd11c0* vtbl00;
};

struct Holder_dd11c0
{
    std::uint8_t unk00[0x10];
    Part_dd11c0 part10;
};

static_assert(offsetof(Holder_dd11c0, part10) == 0x10, "layout");

struct Ctx_dd11c0;

struct Str_dd11c0
{
    const void* data00;
    std::uint8_t unk08[0x08];
    std::uint32_t ref10;
};

static_assert(offsetof(Str_dd11c0, ref10) == 0x10, "layout");

void FreeStr_dd11c0(Str_dd11c0* a_str);

struct StrHandle_dd11c0
{
    Str_dd11c0* node00;

    // Releases one reference on node00 and frees it when the count reaches zero.
    ~StrHandle_dd11c0()
    {
        Str_dd11c0* const node = node00;
        node->ref10 -= 1u;
        if (node->ref10 == 0u) {
            FreeStr_dd11c0(node);
        }
    }
};

struct Ctx_dd11c0
{
    void LookupStr(StrHandle_dd11c0* a_out, Obj_dd11c0* a_obj, std::int32_t a_arg, bool a_flag);
};

struct Res_dd11c0
{
    std::uint8_t type00;
    std::uint8_t unk01[0x07];
    bool flag08;
};

static_assert(offsetof(Res_dd11c0, flag08) == 0x08, "layout");

struct Self_dd11c0
{
    std::uint8_t unk00[0x08];
    Res_dd11c0* res08;
    std::uint8_t unk10[0x20];
    Obj_dd11c0* obj30;
};

static_assert(offsetof(Self_dd11c0, res08) == 0x08, "layout");
static_assert(offsetof(Self_dd11c0, obj30) == 0x30, "layout");

Holder_dd11c0* GetHolder_dd11c0(Obj_dd11c0* a_obj);
Ctx_dd11c0* GetCtx_dd11c0(Self_dd11c0* a_self, std::uint32_t a_idx);
void ResetRes_dd11c0(Res_dd11c0* a_res);

void Functiondd11c0(Self_dd11c0* a_self);
