// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Val_6005e0, State_6005e0, obj00, type08, data10, view00, obj08, type10, val18, str20, g_state_6005e0, g_fnName_6005e0, TestBit_6005e0, MakeVal_6005e0, Invoke_6005e0, ReleaseVal_6005e0, SetStr_6005e0, Function6005e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Val_6005e0;

void ReleaseVal_6005e0(void* a_iface, Val_6005e0* a_val, void* a_data);

// Tests a single bit of a 32-bit flag word by bit index.
static inline bool TestBit_6005e0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0u;
}

struct Val_6005e0
{
    void* obj00;
    std::uint32_t type08;
    std::uint8_t unk0C[0x04];
    void* data10;

    // Default-initializes an empty value.
    inline Val_6005e0() : obj00(nullptr), type08(0u) {}

    // Releases managed value resources when the managed bit is set.
    inline ~Val_6005e0()
    {
        if (TestBit_6005e0(type08, 6u)) {
            ReleaseVal_6005e0(obj00, this, data10);
        }
    }
};

static_assert(offsetof(Val_6005e0, type08) == 0x08, "layout");
static_assert(offsetof(Val_6005e0, data10) == 0x10, "layout");

struct State_6005e0
{
    void* view00;
    void* obj08;
    std::uint32_t type10;
    std::uint8_t unk14[0x04];
    void* val18;
    std::uint8_t str20[0x10];
};

static_assert(offsetof(State_6005e0, obj08) == 0x08, "layout");
static_assert(offsetof(State_6005e0, type10) == 0x10, "layout");
static_assert(offsetof(State_6005e0, val18) == 0x18, "layout");
static_assert(offsetof(State_6005e0, str20) == 0x20, "layout");

extern State_6005e0 g_state_6005e0;
extern const char g_fnName_6005e0[];

void MakeVal_6005e0(void* a_view, Val_6005e0* a_val, const char* a_text);
void Invoke_6005e0(void* a_obj, void* a_valData, void* a_res, const char* a_name, const Val_6005e0* a_args, std::size_t a_argc, bool a_isDisplay);
void SetStr_6005e0(void* a_str, const char* a_text, std::uint32_t a_flags);

void Function6005e0(const char* a_text);
