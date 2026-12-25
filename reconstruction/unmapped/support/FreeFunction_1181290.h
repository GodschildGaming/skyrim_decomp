// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Heap_1181290, AllocBlock, Owner_1181290, sub330, Ctx_1181290, owner18, heap20, Obj_1181290, SetItem, SetParam, QueryInfo, ConstructObj_1181290, RegisterObj_1181290, Function1181290: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_1181290 {
    virtual void Vfunc00();
    virtual void Vfunc08();
    virtual void Vfunc10();
    virtual void Vfunc18();
    virtual void Vfunc20();
    virtual void Vfunc28();
    virtual void Vfunc30();
    virtual void Vfunc38();
    virtual void Vfunc40();
    virtual void Vfunc48();
    virtual void* AllocBlock(std::size_t size, std::uint32_t align);
};

struct Owner_1181290 {
    std::uint8_t unk00[0x330];
    std::uint8_t sub330[0x8];
};
static_assert(offsetof(Owner_1181290, sub330) == 0x330, "Owner_1181290::sub330 offset");

struct Ctx_1181290 {
    std::uint8_t unk00[0x18];
    Owner_1181290* owner18;
    Heap_1181290* heap20;
};
static_assert(offsetof(Ctx_1181290, owner18) == 0x18, "Ctx_1181290::owner18 offset");
static_assert(offsetof(Ctx_1181290, heap20) == 0x20, "Ctx_1181290::heap20 offset");

struct Obj_1181290 {
    virtual void Vfunc00();
    virtual void Vfunc08();
    virtual void Vfunc10();
    virtual void Vfunc18();
    virtual void Vfunc20();
    virtual void Vfunc28();
    virtual void SetItem(void* item, std::int64_t index);
    virtual void Vfunc38();
    virtual void Vfunc40();
    virtual void Vfunc48();
    virtual void Vfunc50();
    virtual void Vfunc58();
    virtual void Vfunc60();
    virtual void Vfunc68();
    virtual void Vfunc70();
    virtual void Vfunc78();
    virtual void Vfunc80();
    virtual void Vfunc88();
    virtual void SetParam(void* param);
    virtual void Vfunc98();
    virtual void VfuncA0();
    virtual void VfuncA8();
    virtual void VfuncB0();
    virtual void VfuncB8();
    virtual void VfuncC0();
    virtual void VfuncC8();
    virtual void VfuncD0();
    virtual void VfuncD8();
    virtual void VfuncE0();
    virtual void VfuncE8();
    virtual void VfuncF0();
    virtual void VfuncF8();
    virtual void Vfunc100();
    virtual void Vfunc108();
    virtual void Vfunc110();
    virtual void Vfunc118();
    virtual void Vfunc120();
    virtual void Vfunc128();
    virtual void Vfunc130();
    virtual void Vfunc138();
    virtual void Vfunc140();
    virtual void Vfunc148();
    virtual void Vfunc150();
    virtual void Vfunc158();
    virtual void* QueryInfo();
};

Obj_1181290* ConstructObj_1181290(void* mem, Ctx_1181290* ctx);
void RegisterObj_1181290(Ctx_1181290* ctx, void* info, void* target, std::uint32_t flags, void* extra);

Obj_1181290* Function1181290(Ctx_1181290* ctx, void* item, void* param, void* target);
