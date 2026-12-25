// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// ErrorFrameArray_1251a00::ConstructDefaultItems, ErrorFrameArray_1251a00, ErrorFrame_1251a00, Vector_1251a00, g_unsetVector20ced88: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// predictedLocation, actualLocation, predictedDisplacement, actualDisplacement, frameDelta, x, y, z, data, a_start, a_count: GUESS(low); default-constructs a run of movement error records
#pragma once

#include <cfloat>
#include <cstdint>
#include <new>

// Three numbers.
struct Vector_1251a00
{
    Vector_1251a00(const Vector_1251a00& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern const Vector_1251a00 g_unsetVector20ced88;  // address 0x20ced88

// What was predicted and what happened in one frame.
struct ErrorFrame_1251a00
{
    ErrorFrame_1251a00() :
        predictedLocation(g_unsetVector20ced88),
        actualLocation(g_unsetVector20ced88),
        predictedDisplacement(g_unsetVector20ced88),
        actualDisplacement(g_unsetVector20ced88),
        frameDelta(FLT_MAX)
    {
    }

    Vector_1251a00 predictedLocation;      // 00
    Vector_1251a00 actualLocation;         // 0C
    Vector_1251a00 predictedDisplacement;  // 18
    Vector_1251a00 actualDisplacement;     // 24
    float          frameDelta;             // 30
};
static_assert(sizeof(ErrorFrame_1251a00) == 0x34, "ErrorFrame_1251a00 size");

// Partial view of ErrorFrameArray_1251a00: the storage pointer.
struct ErrorFrameArray_1251a00
{
    void ConstructDefaultItems(std::uint32_t a_start, std::uint32_t a_count);

    ErrorFrame_1251a00* data;  // 00
};
