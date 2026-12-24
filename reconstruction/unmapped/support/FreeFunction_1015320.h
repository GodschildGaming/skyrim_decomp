// Source exposure: mixed (Microsoft DirectXMath, public MIT source; the pinned image listing).
// Code origin: adapted from XMConvertFloatToHalf of microsoft/DirectXMath@e24041c6 Inc/DirectXPackedVector.inl.
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// ConvertFloatToHalf: COMMUNITY(microsoft/DirectXMath@e24041c6, MIT); the upstream name carries an XM prefix
#pragma once

#include <cstdint>

// Narrows a 32-bit float to the bit pattern of a 16-bit float.
std::uint16_t ConvertFloatToHalf(float a_value);  // compared: 0x1015320
