// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Text125c6d0, Obj125c6d0, g_emptyStr125c6d0, Function125c6d0, Set, data00, sizeCap08, field00, field04, str08, str18, str28, ptr38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_emptyStr125c6d0[];

struct Text125c6d0
{
    explicit Text125c6d0(const Text125c6d0& a_other) :
        data00(nullptr),
        sizeCap08(0u)
    {
        Set((a_other.data00 != nullptr) ? a_other.data00 : g_emptyStr125c6d0, 0u);
    }

    ~Text125c6d0();  // callee: 0x10d6a0

    void Set(const char* a_text, std::uint32_t a_len);  // callee: 0x10d710

    char*         data00;
    std::uint32_t sizeCap08;
};
static_assert(sizeof(Text125c6d0) == 0x10, "Text125c6d0 size");
static_assert(offsetof(Text125c6d0, sizeCap08) == 0x8, "Text125c6d0::sizeCap08");

struct Obj125c6d0
{
    Obj125c6d0(Obj125c6d0& a_other) :
        field00(a_other.field00),
        field04(a_other.field04),
        str08(a_other.str08),
        str18(a_other.str18),
        str28(a_other.str28)
    {
        void* const moved = a_other.ptr38;
        a_other.ptr38 = nullptr;
        ptr38 = moved;
    }

    std::uint32_t field00;
    std::uint32_t field04;
    Text125c6d0   str08;
    Text125c6d0   str18;
    Text125c6d0   str28;
    void*         ptr38;
};
static_assert(offsetof(Obj125c6d0, str08) == 0x8, "Obj125c6d0::str08");
static_assert(offsetof(Obj125c6d0, str18) == 0x18, "Obj125c6d0::str18");
static_assert(offsetof(Obj125c6d0, str28) == 0x28, "Obj125c6d0::str28");
static_assert(offsetof(Obj125c6d0, ptr38) == 0x38, "Obj125c6d0::ptr38");

Obj125c6d0 Function125c6d0(Obj125c6d0& a_other);  // compared: 0x125c6d0
