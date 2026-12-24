// Source exposure: mixed (Microsoft DirectXTex, public MIT source; the pinned image listing).
// Code origin: adapted from BitsPerPixel of microsoft/DirectXTex@95231b6e DirectXTex/DirectXTexUtil.cpp.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// 0x101f150 BitsPerPixel
// CI hash: 0x101f150 ?BitsPerPixel@@YA_KW4DxgiFormat@@@Z
// Adapted bodies: BitsPerPixel from microsoft/DirectXTex@95231b6e DirectXTex/DirectXTexUtil.cpp (MIT).
#include "FreeFunction_101f150.h"

// Return the bits per pixel of a format, or zero for a format that is not listed here.
// For the two packed formats R8G8_B8G8 and G8R8_G8B8 the number is the size of a pair of pixels.
std::size_t BitsPerPixel(DxgiFormat a_format)
{
    switch (a_format) {
    case FORMAT_R32G32B32A32_TYPELESS:
    case FORMAT_R32G32B32A32_FLOAT:
    case FORMAT_R32G32B32A32_UINT:
    case FORMAT_R32G32B32A32_SINT:
        return 128;
    case FORMAT_R32G32B32_TYPELESS:
    case FORMAT_R32G32B32_FLOAT:
    case FORMAT_R32G32B32_UINT:
    case FORMAT_R32G32B32_SINT:
        return 96;
    case FORMAT_R16G16B16A16_TYPELESS:
    case FORMAT_R16G16B16A16_FLOAT:
    case FORMAT_R16G16B16A16_UNORM:
    case FORMAT_R16G16B16A16_UINT:
    case FORMAT_R16G16B16A16_SNORM:
    case FORMAT_R16G16B16A16_SINT:
    case FORMAT_R32G32_TYPELESS:
    case FORMAT_R32G32_FLOAT:
    case FORMAT_R32G32_UINT:
    case FORMAT_R32G32_SINT:
    case FORMAT_R32G8X24_TYPELESS:
    case FORMAT_D32_FLOAT_S8X24_UINT:
    case FORMAT_R32_FLOAT_X8X24_TYPELESS:
    case FORMAT_X32_TYPELESS_G8X24_UINT:
        return 64;
    case FORMAT_R10G10B10A2_TYPELESS:
    case FORMAT_R10G10B10A2_UNORM:
    case FORMAT_R10G10B10A2_UINT:
    case FORMAT_R11G11B10_FLOAT:
    case FORMAT_R8G8B8A8_TYPELESS:
    case FORMAT_R8G8B8A8_UNORM:
    case FORMAT_R8G8B8A8_UNORM_SRGB:
    case FORMAT_R8G8B8A8_UINT:
    case FORMAT_R8G8B8A8_SNORM:
    case FORMAT_R8G8B8A8_SINT:
    case FORMAT_R16G16_TYPELESS:
    case FORMAT_R16G16_FLOAT:
    case FORMAT_R16G16_UNORM:
    case FORMAT_R16G16_UINT:
    case FORMAT_R16G16_SNORM:
    case FORMAT_R16G16_SINT:
    case FORMAT_R32_TYPELESS:
    case FORMAT_D32_FLOAT:
    case FORMAT_R32_FLOAT:
    case FORMAT_R32_UINT:
    case FORMAT_R32_SINT:
    case FORMAT_R24G8_TYPELESS:
    case FORMAT_D24_UNORM_S8_UINT:
    case FORMAT_R24_UNORM_X8_TYPELESS:
    case FORMAT_X24_TYPELESS_G8_UINT:
    case FORMAT_R9G9B9E5_SHAREDEXP:
    case FORMAT_R8G8_B8G8_UNORM:
    case FORMAT_G8R8_G8B8_UNORM:
    case FORMAT_B8G8R8A8_UNORM:
    case FORMAT_B8G8R8X8_UNORM:
    case FORMAT_R10G10B10_XR_BIAS_A2_UNORM:
    case FORMAT_B8G8R8A8_TYPELESS:
    case FORMAT_B8G8R8A8_UNORM_SRGB:
    case FORMAT_B8G8R8X8_TYPELESS:
    case FORMAT_B8G8R8X8_UNORM_SRGB:
        return 32;
    case FORMAT_R8G8_TYPELESS:
    case FORMAT_R8G8_UNORM:
    case FORMAT_R8G8_UINT:
    case FORMAT_R8G8_SNORM:
    case FORMAT_R8G8_SINT:
    case FORMAT_R16_TYPELESS:
    case FORMAT_R16_FLOAT:
    case FORMAT_D16_UNORM:
    case FORMAT_R16_UNORM:
    case FORMAT_R16_UINT:
    case FORMAT_R16_SNORM:
    case FORMAT_R16_SINT:
    case FORMAT_B5G6R5_UNORM:
    case FORMAT_B5G5R5A1_UNORM:
        return 16;
    case FORMAT_R8_TYPELESS:
    case FORMAT_R8_UNORM:
    case FORMAT_R8_UINT:
    case FORMAT_R8_SNORM:
    case FORMAT_R8_SINT:
    case FORMAT_A8_UNORM:
        return 8;
    case FORMAT_R1_UNORM:
        return 1;
    case FORMAT_BC1_TYPELESS:
    case FORMAT_BC1_UNORM:
    case FORMAT_BC1_UNORM_SRGB:
    case FORMAT_BC4_TYPELESS:
    case FORMAT_BC4_UNORM:
    case FORMAT_BC4_SNORM:
        return 4;
    case FORMAT_BC2_TYPELESS:
    case FORMAT_BC2_UNORM:
    case FORMAT_BC2_UNORM_SRGB:
    case FORMAT_BC3_TYPELESS:
    case FORMAT_BC3_UNORM:
    case FORMAT_BC3_UNORM_SRGB:
    case FORMAT_BC5_TYPELESS:
    case FORMAT_BC5_UNORM:
    case FORMAT_BC5_SNORM:
    case FORMAT_BC6H_TYPELESS:
    case FORMAT_BC6H_UF16:
    case FORMAT_BC6H_SF16:
    case FORMAT_BC7_TYPELESS:
    case FORMAT_BC7_UNORM:
    case FORMAT_BC7_UNORM_SRGB:
        return 8;
    default:
        return 0;
    }
}
