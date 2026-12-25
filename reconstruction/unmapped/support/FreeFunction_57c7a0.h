// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function57c7a0, Value57c7a0, ObjectInterface57c7a0, TestValueBit57c7a0, g_argString57c7a0, g_methodName57c7a0, g_flag57c7a0, g_state57c7a0, g_obj57c7a0, g_iface57c7a0, Invoke, ObjectRelease, objectInterface, type, unk0C, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_argString57c7a0[];
extern const char g_methodName57c7a0[];
extern std::uint32_t g_flag57c7a0;

struct Value57c7a0;

struct ObjectInterface57c7a0
{
    void Invoke(
        void* a_obj,
        void* a_result,
        const char* a_name,
        const Value57c7a0* a_args,
        std::size_t a_numArgs,
        bool a_isDisplayObj);

    void ObjectRelease(Value57c7a0* a_val, void* a_obj);
};

inline bool TestValueBit57c7a0(std::uint32_t a_type, std::uint32_t a_bit)
{
    return ((a_type >> a_bit) & 1u) != 0;
}

struct Value57c7a0
{
    inline explicit Value57c7a0(const char* a_str)
        : objectInterface(nullptr)
        , type(4)
        , value(const_cast<char*>(a_str))
    {
    }

    inline ~Value57c7a0()
    {
        if (TestValueBit57c7a0(type, 6)) {
            objectInterface->ObjectRelease(this, value);
        }
    }

    ObjectInterface57c7a0* objectInterface; // 00
    std::uint32_t type;                     // 08
    std::uint32_t unk0C;                    // 0C
    void* value;                            // 10
};
static_assert(sizeof(Value57c7a0) == 0x18, "Value57c7a0 size");
static_assert(offsetof(Value57c7a0, objectInterface) == 0x00, "Value57c7a0::objectInterface");
static_assert(offsetof(Value57c7a0, type) == 0x08, "Value57c7a0::type");
static_assert(offsetof(Value57c7a0, value) == 0x10, "Value57c7a0::value");

extern ObjectInterface57c7a0* g_iface57c7a0;
extern std::uint32_t g_state57c7a0;
extern void* g_obj57c7a0;

bool Function57c7a0(std::uint32_t a_flag);
