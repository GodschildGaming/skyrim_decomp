// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Text5f38e0, Obj5f38e0, Function5f38e0, Set, data00, sizeCap08, field00, unk04, text08, field18, unk1C, ptr28, field30, unk34, sp38, ptr48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Text5f38e0
{
    explicit Text5f38e0(const char* a_text) :
        data00(nullptr),
        sizeCap08(0u)
    {
        Set(a_text, 0u);
    }

    void Set(const char* a_text, std::uint32_t a_len);  // callee: 0x10d710

    char*         data00;
    std::uint32_t sizeCap08;
};
static_assert(offsetof(Text5f38e0, sizeCap08) == 0x8, "Text5f38e0::sizeCap08");

struct Obj5f38e0
{
    std::uint32_t         field00;
    std::uint32_t         unk04;
    Text5f38e0            text08;
    std::uint32_t         field18;
    std::uint8_t          unk1C[0xC];
    void*                 ptr28;
    std::uint32_t         field30;
    std::uint32_t         unk34;
    std::shared_ptr<void> sp38;
    void*                 ptr48;
};
static_assert(offsetof(Obj5f38e0, text08) == 0x8, "Obj5f38e0::text08");
static_assert(offsetof(Obj5f38e0, field18) == 0x18, "Obj5f38e0::field18");
static_assert(offsetof(Obj5f38e0, ptr28) == 0x28, "Obj5f38e0::ptr28");
static_assert(offsetof(Obj5f38e0, field30) == 0x30, "Obj5f38e0::field30");
static_assert(offsetof(Obj5f38e0, sp38) == 0x38, "Obj5f38e0::sp38");
static_assert(offsetof(Obj5f38e0, ptr48) == 0x48, "Obj5f38e0::ptr48");

Obj5f38e0* Function5f38e0(
    Obj5f38e0*            a_self,
    std::uint32_t         a_field00,
    const char*           a_text,
    std::uint32_t         a_field18,
    std::shared_ptr<void> a_sp,
    void*                 a_ptr48);  // compared: 0x5f38e0
