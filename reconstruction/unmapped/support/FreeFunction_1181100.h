// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Alloc1181100, Mgr1181100, Owner1181100, Obj1181100, InitObj1181100, Register1181100, Function1181100, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Alloc, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, unk00, sub330, mgr18, alloc20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Alloc1181100
{
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void* Alloc(std::size_t a_size, std::uint32_t a_align);  // +0x50
};

struct Mgr1181100
{
    std::uint8_t unk00[0x330];
    std::uint8_t sub330;
};
static_assert(offsetof(Mgr1181100, sub330) == 0x330, "Mgr1181100::sub330");

struct Owner1181100
{
    std::uint8_t  unk00[0x18];
    Mgr1181100*   mgr18;
    Alloc1181100* alloc20;
};
static_assert(offsetof(Owner1181100, mgr18) == 0x18, "Owner1181100::mgr18");
static_assert(offsetof(Owner1181100, alloc20) == 0x20, "Owner1181100::alloc20");

struct Obj1181100
{
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05(void* a_arg);  // +0x28
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void  Slot0A();
    virtual void  Slot0B();
    virtual void  Slot0C();
    virtual void  Slot0D();
    virtual void  Slot0E();
    virtual void  Slot0F();
    virtual void  Slot10();
    virtual void  Slot11();
    virtual void  Slot12(void* a_arg);  // +0x90
    virtual void  Slot13();
    virtual void  Slot14();
    virtual void  Slot15();
    virtual void  Slot16();
    virtual void  Slot17();
    virtual void  Slot18();
    virtual void  Slot19();
    virtual void  Slot1A();
    virtual void  Slot1B();
    virtual void  Slot1C();
    virtual void  Slot1D();
    virtual void  Slot1E();
    virtual void  Slot1F();
    virtual void  Slot20();
    virtual void  Slot21();
    virtual void  Slot22();
    virtual void  Slot23();
    virtual void  Slot24();
    virtual void  Slot25();
    virtual void  Slot26();
    virtual void  Slot27();
    virtual void  Slot28();
    virtual void  Slot29();
    virtual void  Slot2A();
    virtual void  Slot2B();
    virtual void* Slot2C();             // +0x160
};

Obj1181100* InitObj1181100(void* a_mem, Owner1181100* a_owner);  // callee: 0x117f660
void        Register1181100(
           Owner1181100* a_owner,
           void*         a_item,
           void*         a_context,
           std::uint32_t a_flags,
           void*         a_extra);  // callee: 0x1184870

Obj1181100* Function1181100(
    Owner1181100* a_self,
    void*         a_arg1,
    void*         a_arg2,
    void*         a_arg3);  // compared: 0x1181100
