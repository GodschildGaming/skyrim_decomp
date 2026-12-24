// Source exposure: mixed (Microsoft DirectXMath, public MIT source; the pinned image listing).
// Code origin: adapted from XMConvertFloatToHalf of microsoft/DirectXMath@e24041c6 Inc/DirectXPackedVector.inl.
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// 0x1015320 ConvertFloatToHalf
// CI hash: 0x1015320 ?ConvertFloatToHalf@@YAGM@Z
// Adapted bodies: ConvertFloatToHalf from microsoft/DirectXMath@e24041c6 Inc/DirectXPackedVector.inl (MIT).
#include "FreeFunction_1015320.h"

// Narrows a 32-bit float to the bit pattern of a 16-bit float; too large values become infinity.
std::uint16_t ConvertFloatToHalf(float a_value)
{
    std::uint32_t result;
    std::uint32_t bits = reinterpret_cast<std::uint32_t*>(&a_value)[0];
    const std::uint32_t sign = (bits & 0x80000000u) >> 16;
    bits = bits & 0x7FFFFFFFu;

    if (bits > 0x477FE000u) {
        // Too large for a 16-bit float: not-a-number stays so, anything else becomes infinity.
        if ((bits & 0x7F800000u) == 0x7F800000u && (bits & 0x7FFFFFu) != 0) {
            result = 0x7FFFu;
        } else {
            result = 0x7C00u;
        }
    } else if (!bits) {
        result = 0;
    } else {
        if (bits < 0x38800000u) {
            // Too small for a normalized 16-bit float: make it a denormalized one.
            // BUG: The shift has no upper limit. From 32 on it is undefined, so tiny inputs can give a wrong result.
            const std::uint32_t shift = 113u - (bits >> 23);
            bits = (0x800000u | (bits & 0x7FFFFFu)) >> shift;
        } else {
            // Move the exponent to the bias of a 16-bit float.
            bits += 0xC8000000u;
        }
        result = ((bits + 0x0FFFu + ((bits >> 13) & 1u)) >> 13) & 0x7FFFu;
    }
    return static_cast<std::uint16_t>(result | sign);
}
