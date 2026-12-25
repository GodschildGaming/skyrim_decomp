// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Str_954c10, Val_954c10, Base_954c10, Item_954c10, Arr_954c10, Release_cf6890, FreeArr_ce0ed0, TestBit_954c10, Function954c10, VFunc00_954c10, unk00, obj00, flags08, unk0C, aux10, str08, unk18, val20, unk38, data00, unk08, count10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Arr_954c10;

void Release_cf6890(void* a_obj, void** a_slot, void* a_aux);  // callee: 0xcf6890
void FreeArr_ce0ed0(Arr_954c10* a_arr);                        // callee: 0xce0ed0

// Returns whether bit a_bit of a_flags is set.
inline bool TestBit_954c10(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0u;
}

struct Str_954c10
{
    ~Str_954c10();  // callee: 0x10d6a0

    std::uint8_t unk00[0x10];
};
static_assert(sizeof(Str_954c10) == 0x10, "Str_954c10 size");

struct Val_954c10
{
    // Releases obj00 when bit 6 of flags08 is set and clears obj00.
    ~Val_954c10()
    {
        if (TestBit_954c10(flags08, 6u)) {
            Release_cf6890(obj00, &obj00, aux10);
            obj00 = nullptr;
        }
    }

    void*         obj00;
    std::uint32_t flags08;
    std::uint32_t unk0C;
    void*         aux10;
};
static_assert(sizeof(Val_954c10) == 0x18, "Val_954c10 size");
static_assert(offsetof(Val_954c10, flags08) == 0x8, "Val_954c10::flags08");
static_assert(offsetof(Val_954c10, aux10) == 0x10, "Val_954c10::aux10");

struct Base_954c10
{
    virtual void VFunc00_954c10();

    // Base destructor restores Base_954c10's vtable before destroying str08.
    ~Base_954c10()
    {}

    Str_954c10   str08;
    std::uint8_t unk18[0x8];
};
static_assert(sizeof(Base_954c10) == 0x20, "Base_954c10 size");
static_assert(offsetof(Base_954c10, str08) == 0x8, "Base_954c10::str08");

struct Item_954c10 : Base_954c10
{
    Val_954c10   val20;
    std::uint8_t unk38[0x10];
};
static_assert(sizeof(Item_954c10) == 0x48, "Item_954c10 size");
static_assert(offsetof(Item_954c10, val20) == 0x20, "Item_954c10::val20");

struct Arr_954c10
{
    Item_954c10** data00;
    std::uint8_t  unk08[0x8];
    std::uint32_t count10;
};
static_assert(offsetof(Arr_954c10, count10) == 0x10, "Arr_954c10::count10");

void Function954c10(Arr_954c10* a_arr, bool a_release);  // compared: 0x954c10
