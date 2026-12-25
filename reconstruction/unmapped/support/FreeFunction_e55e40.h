// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione55e40, BaseRef_e55e40, BaseIface_e55e40, Derived_e55e40, Allocator_e55e40, SubF0_e55e40, Sub30_e55e40, Ctx_e55e40, GetType_e55e40, IsFlag_e55e40, Alloc_e55e40, InitObj_e55e40, SetObj_e55e40, ReleaseObj_e55e40, ref10, alloc520, subF0, dst08, iface10, sub30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BaseRef_e55e40 {
    virtual void VFunc00();

    std::uint8_t unk08[0x8];
    std::uint32_t ref10;
    std::uint8_t unk14[0xC];
};

static_assert(sizeof(BaseRef_e55e40) == 0x20, "");
static_assert(offsetof(BaseRef_e55e40, ref10) == 0x10, "");

struct BaseIface_e55e40 {
    virtual void VFunc00();
    virtual void VFunc01();
    virtual std::uint32_t GetType_e55e40();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual bool IsFlag_e55e40();
};

struct Derived_e55e40 : BaseRef_e55e40, BaseIface_e55e40 {};

struct Allocator_e55e40 {
    virtual void VFunc00();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void* Alloc_e55e40(std::size_t a_bytes, std::uint32_t a_align);
};

struct SubF0_e55e40 {
    std::uint8_t unk00[0x520];
    Allocator_e55e40* alloc520;
};

static_assert(offsetof(SubF0_e55e40, alloc520) == 0x520, "");

struct Sub30_e55e40 {
    std::uint8_t unk00[0xF0];
    SubF0_e55e40* subF0;
};

static_assert(offsetof(Sub30_e55e40, subF0) == 0xF0, "");

struct Ctx_e55e40 {
    std::uint8_t unk00[0x8];
    void* dst08;
    BaseIface_e55e40* iface10;
    std::uint8_t unk18[0x18];
    Sub30_e55e40* sub30;
};

static_assert(offsetof(Ctx_e55e40, dst08) == 0x08, "");
static_assert(offsetof(Ctx_e55e40, iface10) == 0x10, "");
static_assert(offsetof(Ctx_e55e40, sub30) == 0x30, "");

BaseRef_e55e40* InitObj_e55e40(void* a_mem, Sub30_e55e40* a_sub30);
void SetObj_e55e40(void* a_dst, BaseRef_e55e40* a_obj);
void ReleaseObj_e55e40(BaseRef_e55e40* a_obj);

void Functione55e40(Ctx_e55e40* a_ctx);
