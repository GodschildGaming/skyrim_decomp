// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function954950, TestBit954950, ObjectInterface954950, GfxValue954950, OutValue954950, Owner954950, gMethodName954950, Invoke, Release, SetNumber, SetBoolean, ValueUnion, boolean, number, raw, objectInterface, type, value, unk00, target48, a_flags, a_bit, a_data, a_result, a_name, a_args, a_numArgs, a_isDisplayObject, a_val, a_self, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestBit954950(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

struct GfxValue954950;

struct ObjectInterface954950
{
    bool Invoke(
        void* a_data,
        GfxValue954950* a_result,
        const char* a_name,
        const GfxValue954950* a_args,
        std::size_t a_numArgs,
        bool a_isDisplayObject);

    void Release(GfxValue954950* a_val, void* a_data);
};

struct GfxValue954950
{
    union ValueUnion
    {
        bool boolean;
        double number;
        void* raw;
    };

    GfxValue954950() : objectInterface(nullptr), type(0) {}

    void SetNumber(double a_val)
    {
        if (TestBit954950(type, 6)) {
            objectInterface->Release(this, value.raw);
            objectInterface = nullptr;
        }
        type = 3;
        value.number = a_val;
    }

    ~GfxValue954950()
    {
        if (TestBit954950(type, 6)) {
            objectInterface->Release(this, value.raw);
            objectInterface = nullptr;
        }
    }

    ObjectInterface954950* objectInterface;  // 00
    std::uint32_t type;                      // 08
    ValueUnion value;                        // 10
};
static_assert(sizeof(GfxValue954950) == 0x18, "GfxValue954950 size");

struct OutValue954950
{
    void SetBoolean(bool a_val);
};

struct Owner954950
{
    std::uint8_t unk00[0x48];  // 00
    GfxValue954950 target48;   // 48
};
static_assert(offsetof(Owner954950, target48) == 0x48, "target48 offset");

extern const char gMethodName954950[];

void Function954950(Owner954950* a_self, double a_val, OutValue954950* a_out);  // compared: 0x954950
