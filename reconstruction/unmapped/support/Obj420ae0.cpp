// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x420ae0 Obj420ae0::Function420ae0
// CI hash: 0x420ae0 ?Function420ae0@Obj420ae0@@SAMG@Z
// 0x420b00 Obj420ae0::Function420b00
// CI hash: 0x420b00 ?Function420b00@Obj420ae0@@SAMI@Z
// 0x420b20 Obj420ae0::Function420b20
// CI hash: 0x420b20 ?Function420b20@Obj420ae0@@SAMMM@Z
// 0x420b50 Obj420ae0::Function420b50
// CI hash: 0x420b50 ?Function420b50@Obj420ae0@@SAMI@Z
// Adapted bodies: none.
#include "Obj420ae0.h"

// Converts a 16-bit value to a float.
float Obj420ae0::Function420ae0(std::uint16_t a_value)
{
    return static_cast<float>(a_value);
}

// Converts a 32-bit value to a float.
float Obj420ae0::Function420b00(std::uint32_t a_value)
{
    return static_cast<float>(a_value);
}

// Adds two values.
float Obj420ae0::Function420b20(float a_left, float a_right)
{
    return a_left + a_right;
}

// Converts a 32-bit value to a float.
float Obj420ae0::Function420b50(std::uint32_t a_value)
{
    return static_cast<float>(a_value);
}
