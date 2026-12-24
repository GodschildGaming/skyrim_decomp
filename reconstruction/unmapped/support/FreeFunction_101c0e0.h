// Source exposure: mixed (Microsoft DirectXMath, public MIT source; the pinned image listing).
// Code origin: adapted from XMConvertHalfToFloatStream and XMConvertHalfToFloat of microsoft/DirectXMath@d9639569 Inc/DirectXPackedVector.inl.
// SPDX-License-Identifier: MIT (DirectXMath, Copyright (c) Microsoft Corporation; full text: licenses/DirectXMath.txt)
// ConvertHalfToFloatStream, ConvertHalfToFloat: COMMUNITY(microsoft/DirectXMath@d9639569, MIT); the upstream names carry an XM prefix
#pragma once

#include <cstddef>
#include <cstdint>

float* ConvertHalfToFloatStream(float* a_out, std::size_t a_outStride, const std::uint16_t* a_in,
                                std::size_t a_inStride, std::size_t a_count);  // compared: 0x101c0e0
