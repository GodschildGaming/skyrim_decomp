// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FixedStr_543cd0, Entry_543cd0, ScrapAlloc_543cd0, ArrayBase_543cd0, ScrapArray_543cd0, Self_543cd0, Visitor_543cd0, Visit_544260, Function543cd0, Deallocate_ce11f0, data00, str00, unk08, heap00, data08, capacity10, size00, unk00, field08, target00, entries08, arg10, arg18, result20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedStr_543cd0
{
    ~FixedStr_543cd0();  // callee: 0xeb1100

    const char* data00;
};
static_assert(sizeof(FixedStr_543cd0) == 0x8, "FixedStr_543cd0 size");

struct Entry_543cd0
{
    FixedStr_543cd0 str00;
    std::uint64_t   unk08;
};
static_assert(sizeof(Entry_543cd0) == 0x10, "Entry_543cd0 size");

struct ScrapAlloc_543cd0
{
    void Deallocate_ce11f0();  // callee: 0xce11f0

    void*         heap00{ nullptr };
    Entry_543cd0* data08{ nullptr };
    std::uint32_t capacity10{ 0u };
};
static_assert(sizeof(ScrapAlloc_543cd0) == 0x18, "ScrapAlloc_543cd0 size");
static_assert(offsetof(ScrapAlloc_543cd0, capacity10) == 0x10, "ScrapAlloc_543cd0::capacity10");

struct ArrayBase_543cd0
{
    ArrayBase_543cd0();   // callee: 0xce0970
    ~ArrayBase_543cd0();  // callee: 0xce0ca0

    std::uint32_t size00;
};
static_assert(sizeof(ArrayBase_543cd0) == 0x4, "ArrayBase_543cd0 size");

struct ScrapArray_543cd0 : ScrapAlloc_543cd0, ArrayBase_543cd0
{
    ~ScrapArray_543cd0()
    {
        Entry_543cd0* cur = data08;
        if (cur != nullptr) {
            const std::uint32_t count = size00;
            for (std::uint32_t i = 0u; i < count; ++i) {
                cur->~Entry_543cd0();
                ++cur;
            }
            Deallocate_ce11f0();
            size00 = 0u;
        }
    }
};
static_assert(sizeof(ScrapArray_543cd0) == 0x20, "ScrapArray_543cd0 size");
static_assert(offsetof(ScrapArray_543cd0, size00) == 0x18, "ScrapArray_543cd0::size00");

struct Self_543cd0
{
    std::uint8_t  unk00[0x8];
    std::uint64_t field08;
};
static_assert(offsetof(Self_543cd0, field08) == 0x8, "Self_543cd0::field08");

struct Visitor_543cd0
{
    std::uint64_t*     target00;
    ScrapArray_543cd0* entries08;
    void*              arg10;
    void*              arg18;
    bool               result20;
};
static_assert(offsetof(Visitor_543cd0, entries08) == 0x8, "Visitor_543cd0::entries08");
static_assert(offsetof(Visitor_543cd0, arg10) == 0x10, "Visitor_543cd0::arg10");
static_assert(offsetof(Visitor_543cd0, arg18) == 0x18, "Visitor_543cd0::arg18");
static_assert(offsetof(Visitor_543cd0, result20) == 0x20, "Visitor_543cd0::result20");

void Visit_544260(void* a_source, Visitor_543cd0* a_visitor);  // callee: 0x544260

bool Function543cd0(Self_543cd0* a_self, void* a_source, void* a_arg2, void* a_arg3);  // compared: 0x543cd0
