// Source exposure: mixed (Microsoft DirectXMath, public MIT source; the pinned image listing).
// Code origin: adapted from XMConvertHalfToFloatStream and XMConvertHalfToFloat of microsoft/DirectXMath@d9639569 Inc/DirectXPackedVector.inl.
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// 0x101c0e0 ConvertHalfToFloatStream
// CI hash: 0x101c0e0 ?ConvertHalfToFloatStream@@YAPEAMPEAM_KPEBG11@Z
// Adapted bodies: ConvertHalfToFloatStream, ConvertHalfToFloat from microsoft/DirectXMath@d9639569 Inc/DirectXPackedVector.inl (MIT).
#include "FreeFunction_101c0e0.h"

// Widen one 16-bit float to a 32-bit float.
inline float ConvertHalfToFloat(std::uint16_t a_value)
{
    std::uint32_t mantissa = a_value & 0x03FFu;
    std::uint32_t exponent = a_value & 0x7C00u;
    if (exponent == 0x7C00u) {
        exponent = 0x8Fu;
    } else if (exponent != 0) {
        exponent = static_cast<std::uint32_t>((a_value >> 10) & 0x1F);
    } else if (mantissa != 0) {
        exponent = 1;
        do {
            exponent--;
            mantissa <<= 1;
        } while ((mantissa & 0x0400u) == 0);
        mantissa &= 0x03FFu;
    } else {
        exponent = static_cast<std::uint32_t>(-112);
    }
    std::uint32_t result = ((a_value & 0x8000u) << 16) | ((exponent + 112) << 23) | (mantissa << 13);
    return reinterpret_cast<float*>(&result)[0];
}

// Convert a strided array of 16-bit floats into a strided array of 32-bit floats.
float* ConvertHalfToFloatStream(float* a_out, std::size_t a_outStride, const std::uint16_t* a_in,
                                std::size_t a_inStride, std::size_t a_count)
{
    const std::uint8_t* in = reinterpret_cast<const std::uint8_t*>(a_in);
    std::uint8_t*       out = reinterpret_cast<std::uint8_t*>(a_out);
    for (std::size_t i = 0; i < a_count; i++) {
        *reinterpret_cast<float*>(out) = ConvertHalfToFloat(*reinterpret_cast<const std::uint16_t*>(in));
        in += a_inStride;
        out += a_outStride;
    }
    return a_out;
}
