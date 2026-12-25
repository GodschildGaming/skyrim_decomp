// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FormVTable_923fa0, Form_923fa0, Obj_923fa0, Entry_923fa0, Self_923fa0, Arg_923fa0, ValUnion_923fa0, Val_923fa0, CheckC8, vtbl00, type1A, form40, ptr00, arr100, idx148, flags08, ptr10, num, ptr, obj00, type08, val10, g_num_923fa0, g_name_923fa0, TestBit_923fa0, Invoke_923fa0, ReleaseVal_923fa0, Function923fa0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Form_923fa0;

struct FormVTable_923fa0
{
    std::uint8_t unk00[0xC8];
    bool (*CheckC8)(Form_923fa0* a_self);
};

static_assert(offsetof(FormVTable_923fa0, CheckC8) == 0xC8, "layout");

struct Form_923fa0
{
    const FormVTable_923fa0* vtbl00;
    std::uint8_t unk08[0x12];
    std::uint8_t type1A;
};

static_assert(offsetof(Form_923fa0, type1A) == 0x1A, "layout");

struct Obj_923fa0
{
    std::uint8_t unk00[0x40];
    Form_923fa0* form40;
};

static_assert(offsetof(Obj_923fa0, form40) == 0x40, "layout");

struct Entry_923fa0
{
    Obj_923fa0* ptr00;
    std::uint8_t unk08[0x08];
};

static_assert(sizeof(Entry_923fa0) == 0x10, "layout");

struct Self_923fa0
{
    std::uint8_t unk00[0x100];
    Entry_923fa0* arr100;
    std::uint8_t unk108[0x40];
    std::uint32_t idx148;
};

static_assert(offsetof(Self_923fa0, arr100) == 0x100, "layout");
static_assert(offsetof(Self_923fa0, idx148) == 0x148, "layout");

struct Arg_923fa0
{
    void* ptr00;
    std::uint32_t flags08;
    std::uint8_t unk0C[0x04];
    void* ptr10;
};

static_assert(offsetof(Arg_923fa0, flags08) == 0x08, "layout");
static_assert(offsetof(Arg_923fa0, ptr10) == 0x10, "layout");

struct Val_923fa0;

void ReleaseVal_923fa0(void* a_iface, Val_923fa0* a_val, void* a_data);

union ValUnion_923fa0
{
    double num;
    void* ptr;
};

// Tests a single bit of a 32-bit flag word by bit index.
static inline bool TestBit_923fa0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0u;
}

struct Val_923fa0
{
    void* obj00;
    std::uint32_t type08;
    std::uint8_t unk0C[0x04];
    ValUnion_923fa0 val10;

    // Initializes the value to a numeric type holding a_num.
    inline explicit Val_923fa0(double a_num) : obj00(nullptr), type08(3u)
    {
        val10.num = a_num;
    }

    // Releases managed value resources when the managed flag bit is set.
    inline ~Val_923fa0()
    {
        if (TestBit_923fa0(type08, 6u)) {
            ReleaseVal_923fa0(obj00, this, val10.ptr);
        }
    }
};

static_assert(offsetof(Val_923fa0, type08) == 0x08, "layout");
static_assert(offsetof(Val_923fa0, val10) == 0x10, "layout");

extern const double g_num_923fa0;
extern const char g_name_923fa0[];

void Invoke_923fa0(void* a_obj, void* a_ctx, const char* a_name, const Val_923fa0* a_val, bool a_flag);

void Function923fa0(Self_923fa0* a_self, Arg_923fa0* a_arg);
