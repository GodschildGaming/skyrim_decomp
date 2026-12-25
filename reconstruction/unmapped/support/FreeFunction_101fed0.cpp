// Source exposure: mixed (the pinned image listing; the public DirectXTex source).
// Code origin: adapted from the cited DirectXTex functions and changed after the pinned image listing.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x101fed0 GetDXGIFormat
// CI hash: 0x101fed0 ?GetDXGIFormat@@YA?AW4DXGI_FORMAT@@AEBUDDS_PIXELFORMAT@@@Z
// Adapted bodies: GetDXGIFormat, MakeFourCC (its MAKEFOURCC macro) follow DDSTextureLoader/DDSTextureLoader11.cpp of microsoft/DirectXTex@95231b6e (MIT).
// MakeFourCC: GUESS(low) STANDIN
#include "FreeFunction_101fed0.h"

// Packs four characters into the code that a DDS header stores, the first one in the lowest byte.
static constexpr std::uint32_t MakeFourCC(char a_first, char a_second, char a_third, char a_fourth)
{
    return static_cast<std::uint32_t>(a_first) | (static_cast<std::uint32_t>(a_second) << 8) |
           (static_cast<std::uint32_t>(a_third) << 16) | (static_cast<std::uint32_t>(a_fourth) << 24);
}

// Translates the legacy pixel format of a DDS header; a format without a counterpart gives DXGI_FORMAT_UNKNOWN.
DXGI_FORMAT GetDXGIFormat(const DDS_PIXELFORMAT& a_ddpf)
{
    if (a_ddpf.flags & DDS_RGB) {
        switch (a_ddpf.RGBBitCount) {
        case 32:
            if (a_ddpf.RBitMask == 0x000000ff && a_ddpf.GBitMask == 0x0000ff00 && a_ddpf.BBitMask == 0x00ff0000 &&
                a_ddpf.ABitMask == 0xff000000) {
                return DXGI_FORMAT_R8G8B8A8_UNORM;
            }
            if (a_ddpf.RBitMask == 0x00ff0000 && a_ddpf.GBitMask == 0x0000ff00 && a_ddpf.BBitMask == 0x000000ff &&
                a_ddpf.ABitMask == 0xff000000) {
                return DXGI_FORMAT_B8G8R8A8_UNORM;
            }
            if (a_ddpf.RBitMask == 0x00ff0000 && a_ddpf.GBitMask == 0x0000ff00 && a_ddpf.BBitMask == 0x000000ff &&
                a_ddpf.ABitMask == 0) {
                return DXGI_FORMAT_B8G8R8X8_UNORM;
            }
            // Many writers swap the red and blue masks of the 10:10:10:2 formats; the swapped order is expected here.
            if (a_ddpf.RBitMask == 0x3ff00000 && a_ddpf.GBitMask == 0x000ffc00 && a_ddpf.BBitMask == 0x000003ff &&
                a_ddpf.ABitMask == 0xc0000000) {
                return DXGI_FORMAT_R10G10B10A2_UNORM;
            }
            if (a_ddpf.RBitMask == 0x0000ffff && a_ddpf.GBitMask == 0xffff0000 && a_ddpf.BBitMask == 0 &&
                a_ddpf.ABitMask == 0) {
                return DXGI_FORMAT_R16G16_UNORM;
            }
            // The only format with one 32-bit channel is the float one.
            if (a_ddpf.RBitMask == 0xffffffff && a_ddpf.GBitMask == 0 && a_ddpf.BBitMask == 0 &&
                a_ddpf.ABitMask == 0) {
                return DXGI_FORMAT_R32_FLOAT;
            }
            break;

        case 24:
            // There are no formats with 24 bits per pixel.
            break;

        case 16:
            if (a_ddpf.RBitMask == 0x7c00 && a_ddpf.GBitMask == 0x03e0 && a_ddpf.BBitMask == 0x001f &&
                a_ddpf.ABitMask == 0x8000) {
                return DXGI_FORMAT_B5G5R5A1_UNORM;
            }
            if (a_ddpf.RBitMask == 0xf800 && a_ddpf.GBitMask == 0x07e0 && a_ddpf.BBitMask == 0x001f &&
                a_ddpf.ABitMask == 0) {
                return DXGI_FORMAT_B5G6R5_UNORM;
            }
            break;
        }
    } else if (a_ddpf.flags & DDS_LUMINANCE) {
        if (a_ddpf.RGBBitCount == 8) {
            if (a_ddpf.RBitMask == 0x000000ff && a_ddpf.GBitMask == 0 && a_ddpf.BBitMask == 0 &&
                a_ddpf.ABitMask == 0) {
                return DXGI_FORMAT_R8_UNORM;
            }
        }
        if (a_ddpf.RGBBitCount == 16) {
            if (a_ddpf.RBitMask == 0x0000ffff && a_ddpf.GBitMask == 0 && a_ddpf.BBitMask == 0 &&
                a_ddpf.ABitMask == 0) {
                return DXGI_FORMAT_R16_UNORM;
            }
            if (a_ddpf.RBitMask == 0x000000ff && a_ddpf.GBitMask == 0 && a_ddpf.BBitMask == 0 &&
                a_ddpf.ABitMask == 0x0000ff00) {
                return DXGI_FORMAT_R8G8_UNORM;
            }
        }
    } else if (a_ddpf.flags & DDS_ALPHA) {
        if (a_ddpf.RGBBitCount == 8) {
            return DXGI_FORMAT_A8_UNORM;
        }
    } else if (a_ddpf.flags & DDS_FOURCC) {
        if (a_ddpf.fourCC == MakeFourCC('D', 'X', 'T', '1')) {
            return DXGI_FORMAT_BC1_UNORM;
        }
        if (a_ddpf.fourCC == MakeFourCC('D', 'X', 'T', '3')) {
            return DXGI_FORMAT_BC2_UNORM;
        }
        if (a_ddpf.fourCC == MakeFourCC('D', 'X', 'T', '5')) {
            return DXGI_FORMAT_BC3_UNORM;
        }

        // The codes for premultiplied alpha use the same block layouts as the two before.
        if (a_ddpf.fourCC == MakeFourCC('D', 'X', 'T', '2')) {
            return DXGI_FORMAT_BC2_UNORM;
        }
        if (a_ddpf.fourCC == MakeFourCC('D', 'X', 'T', '4')) {
            return DXGI_FORMAT_BC3_UNORM;
        }

        if (a_ddpf.fourCC == MakeFourCC('A', 'T', 'I', '1')) {
            return DXGI_FORMAT_BC4_UNORM;
        }
        if (a_ddpf.fourCC == MakeFourCC('B', 'C', '4', 'U')) {
            return DXGI_FORMAT_BC4_UNORM;
        }
        if (a_ddpf.fourCC == MakeFourCC('B', 'C', '4', 'S')) {
            return DXGI_FORMAT_BC4_SNORM;
        }

        if (a_ddpf.fourCC == MakeFourCC('A', 'T', 'I', '2')) {
            return DXGI_FORMAT_BC5_UNORM;
        }
        if (a_ddpf.fourCC == MakeFourCC('B', 'C', '5', 'U')) {
            return DXGI_FORMAT_BC5_UNORM;
        }
        if (a_ddpf.fourCC == MakeFourCC('B', 'C', '5', 'S')) {
            return DXGI_FORMAT_BC5_SNORM;
        }

        if (a_ddpf.fourCC == MakeFourCC('R', 'G', 'B', 'G')) {
            return DXGI_FORMAT_R8G8_B8G8_UNORM;
        }
        if (a_ddpf.fourCC == MakeFourCC('G', 'R', 'G', 'B')) {
            return DXGI_FORMAT_G8R8_G8B8_UNORM;
        }

        // Some writers store the number of an old Direct3D 9 format here.
        switch (a_ddpf.fourCC) {
        case 36:
            return DXGI_FORMAT_R16G16B16A16_UNORM;
        case 110:
            return DXGI_FORMAT_R16G16B16A16_SNORM;
        case 111:
            return DXGI_FORMAT_R16_FLOAT;
        case 112:
            return DXGI_FORMAT_R16G16_FLOAT;
        case 113:
            return DXGI_FORMAT_R16G16B16A16_FLOAT;
        case 114:
            return DXGI_FORMAT_R32_FLOAT;
        case 115:
            return DXGI_FORMAT_R32G32_FLOAT;
        case 116:
            return DXGI_FORMAT_R32G32B32A32_FLOAT;
        }
    }

    return DXGI_FORMAT_UNKNOWN;
}
