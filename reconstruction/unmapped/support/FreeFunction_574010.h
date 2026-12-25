// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function574010, GfxVal_574010, Owner_574010, TestBit_574010, SetMember_574010, ReleaseManaged_574010, InvokeMethod_574010, g_propName_574010, g_methodName_574010, objIface00, type08, num10, ptr10, val50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GfxVal_574010;
void ReleaseManaged_574010(void* a_iface, GfxVal_574010* a_val, void* a_data);

// Tests a single bit in a 32-bit flag word by bit index.
static inline bool TestBit_574010(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0u;
}

struct GfxVal_574010 {
    // Initializes a numeric GfxVal_574010.
    inline explicit GfxVal_574010(double a_num) : objIface00(nullptr), type08(3u), num10(a_num) {}

    // Releases managed value storage if the managed flag bit is set.
    inline ~GfxVal_574010()
    {
        if (TestBit_574010(type08, 6u)) {
            ReleaseManaged_574010(objIface00, this, ptr10);
        }
    }

    void* objIface00;
    std::uint32_t type08;
    std::uint8_t unk0C[0x4];
    union {
        double num10;
        void* ptr10;
    };
};

static_assert(sizeof(GfxVal_574010) == 0x18, "");
static_assert(offsetof(GfxVal_574010, objIface00) == 0x00, "");
static_assert(offsetof(GfxVal_574010, type08) == 0x08, "");
static_assert(offsetof(GfxVal_574010, num10) == 0x10, "");

struct Owner_574010 {
    std::uint8_t unk00[0x50];
    GfxVal_574010 val50;
};

static_assert(offsetof(Owner_574010, val50) == 0x50, "");

extern const char g_propName_574010[];
extern const char g_methodName_574010[];

bool SetMember_574010(
    void* a_iface,
    void* a_data,
    const char* a_name,
    const GfxVal_574010* a_val,
    bool a_isDisplay);
bool InvokeMethod_574010(
    void* a_iface,
    void* a_data,
    GfxVal_574010* a_result,
    const char* a_name,
    const GfxVal_574010* a_args,
    std::size_t a_argCount,
    bool a_isDisplay);

void Function574010(Owner_574010* a_owner, std::uint8_t a_flag, void* a_unused, GfxVal_574010* a_target);
