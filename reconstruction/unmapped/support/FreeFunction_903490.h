// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Name origins:
//   TestBit_903490: GUESS(low)
//   VBase_903490: GUESS(low)
//   Sub_903490: GUESS(low)
//   Elem_903490: GUESS(low)
//   Arr_903490: GUESS(low)
//   CleanupElem_903490: GUESS(low)
//   ReleaseSub_903490: GUESS(low)
//   Deallocate_903490: GUESS(low)
//   Function903490: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Elem_903490;
struct Arr_903490;

void CleanupElem_903490(Elem_903490* a_elem);
void ReleaseSub_903490(void* a_ptr, void** a_slot, void* a_ctx);
void Deallocate_903490(Arr_903490* a_arr);

inline bool TestBit_903490(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

struct VBase_903490
{
    virtual void Unused0();
    ~VBase_903490() {}
    std::uint8_t unk08[0x10];
};
static_assert(sizeof(VBase_903490) == 0x18, "VBase_903490 size");

struct Sub_903490
{
    void* ptr;
    std::uint32_t flags;
    std::uint32_t unk0C;
    void* ctx;

    ~Sub_903490()
    {
        if (TestBit_903490(flags, 6)) {
            ReleaseSub_903490(ptr, &ptr, ctx);
            ptr = nullptr;
        }
    }
};
static_assert(offsetof(Sub_903490, ptr) == 0x00, "Sub_903490::ptr offset");
static_assert(offsetof(Sub_903490, flags) == 0x08, "Sub_903490::flags offset");
static_assert(offsetof(Sub_903490, ctx) == 0x10, "Sub_903490::ctx offset");
static_assert(sizeof(Sub_903490) == 0x18, "Sub_903490 size");

struct Elem_903490
{
    VBase_903490 base;
    Sub_903490 sub;
    std::uint8_t unk30[0x10];

    ~Elem_903490()
    {
        CleanupElem_903490(this);
    }
};
static_assert(offsetof(Elem_903490, base) == 0x00, "Elem_903490::base offset");
static_assert(offsetof(Elem_903490, sub) == 0x18, "Elem_903490::sub offset");
static_assert(sizeof(Elem_903490) == 0x40, "Elem_903490 size");

struct Arr_903490
{
    Elem_903490** data;
    std::uint8_t unk08[0x08];
    std::uint32_t size;
};
static_assert(offsetof(Arr_903490, data) == 0x00, "Arr_903490::data offset");
static_assert(offsetof(Arr_903490, size) == 0x10, "Arr_903490::size offset");

void Function903490(Arr_903490* a_arr, bool a_deallocate);  // compared: 0x903490
