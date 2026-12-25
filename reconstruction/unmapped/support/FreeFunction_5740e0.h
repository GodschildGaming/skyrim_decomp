// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function5740e0, GFxValueData5740e0, GFxValue5740e0, Menu5740e0, TestBit5740e0, SetMember5740e0, ReleaseManaged5740e0, Invoke5740e0, g_memberName5740e0, g_methodName5740e0, objectInterface00, type08, value10, number, raw, movie50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GFxValue5740e0;

// Releases a managed GFx value through its object interface.
extern void ReleaseManaged5740e0(void* a_interface, GFxValue5740e0* a_value, std::uint64_t a_data);

// Tests whether a single bit is set in a 32-bit flag word.
static inline bool TestBit5740e0(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0u;
}

union GFxValueData5740e0
{
    double number;
    std::uint64_t raw;
};

struct GFxValue5740e0
{
    void* objectInterface00;
    std::uint32_t type08;
    std::uint32_t unk0C;
    GFxValueData5740e0 value10;

    // Constructs a numeric GFx value.
    explicit GFxValue5740e0(double a_number) : objectInterface00(nullptr), type08(3u)
    {
        value10.number = a_number;
    }

    // Releases managed storage if the managed bit is set.
    ~GFxValue5740e0()
    {
        if (TestBit5740e0(type08, 6u)) {
            ReleaseManaged5740e0(objectInterface00, this, value10.raw);
        }
    }
};
static_assert(offsetof(GFxValue5740e0, objectInterface00) == 0x00, "GFxValue5740e0::objectInterface00 offset");
static_assert(offsetof(GFxValue5740e0, type08) == 0x08, "GFxValue5740e0::type08 offset");
static_assert(offsetof(GFxValue5740e0, value10) == 0x10, "GFxValue5740e0::value10 offset");
static_assert(sizeof(GFxValue5740e0) == 0x18, "GFxValue5740e0 size");

struct Menu5740e0
{
    std::uint8_t unk00[0x50];
    GFxValue5740e0 movie50;
};
static_assert(offsetof(Menu5740e0, movie50) == 0x50, "Menu5740e0::movie50 offset");

extern const char g_memberName5740e0[];
extern const char g_methodName5740e0[];

// Sets a named member on a GFx object value.
extern void SetMember5740e0(
    void* a_interface,
    std::uint64_t a_data,
    const char* a_name,
    const GFxValue5740e0* a_value,
    bool a_isDisplayObject);

// Invokes a named method on a GFx object value.
extern void Invoke5740e0(
    void* a_interface,
    std::uint64_t a_data,
    GFxValue5740e0* a_result,
    const char* a_name,
    const GFxValue5740e0* a_args,
    std::size_t a_argCount,
    bool a_isDisplayObject);

// Sets a numeric property on a target GFx object and invokes a menu callback passing that target object.
void Function5740e0(Menu5740e0* a_menu, std::uint8_t a_flag, void* a_unused, const GFxValue5740e0* a_target);
