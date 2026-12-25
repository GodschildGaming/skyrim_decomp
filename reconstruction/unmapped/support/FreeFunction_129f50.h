// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FnBase_129f50, FnVTable_129f50, FuncBox_129f50, Elem_129f50, Arr_129f50, Destroy20, vtbl00, storage00, impl38, box08, ptr58, data00, size10, Cleanup_129f50, FreeArr_129f50, g_arr_129f50, g_flag_129f50, Function129f50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FnBase_129f50;

struct FnVTable_129f50
{
    std::uint8_t unk00[0x20];
    void (*Destroy20)(FnBase_129f50* a_self, bool a_dealloc);
};

static_assert(offsetof(FnVTable_129f50, Destroy20) == 0x20, "layout");

struct FnBase_129f50
{
    const FnVTable_129f50* vtbl00;
};

struct FuncBox_129f50
{
    std::uint8_t storage00[0x38];
    FnBase_129f50* impl38;

    // Destroys the held callable implementation if present and clears the pointer.
    inline ~FuncBox_129f50()
    {
        if (impl38 != nullptr) {
            impl38->vtbl00->Destroy20(impl38, impl38 != reinterpret_cast<FnBase_129f50*>(storage00));
            impl38 = nullptr;
        }
    }
};

static_assert(offsetof(FuncBox_129f50, impl38) == 0x38, "layout");

void Cleanup_129f50(void* a_ptr);

struct Elem_129f50
{
    std::uint8_t unk00[0x08];
    FuncBox_129f50 box08;
    std::uint8_t unk48[0x10];
    void* ptr58;

    // Releases ptr58 if non-null; member destructors clean up box08.
    inline ~Elem_129f50()
    {
        if (ptr58 != nullptr) {
            Cleanup_129f50(ptr58);
        }
    }
};

static_assert(sizeof(Elem_129f50) == 0x60, "layout");
static_assert(offsetof(Elem_129f50, box08) == 0x08, "layout");
static_assert(offsetof(Elem_129f50, ptr58) == 0x58, "layout");

struct Arr_129f50
{
    Elem_129f50** data00;
    std::uint8_t unk08[0x08];
    std::uint32_t size10;
};

static_assert(offsetof(Arr_129f50, size10) == 0x10, "layout");

extern Arr_129f50 g_arr_129f50;
extern std::uint8_t g_flag_129f50;

void FreeArr_129f50(Arr_129f50* a_arr);

void Function129f50();
