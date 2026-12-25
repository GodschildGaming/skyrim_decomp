// Source exposure: mixed (the pinned image listing; the public DirectXTex source; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited DirectXTex functions and changed after the pinned image listing.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// D3DX_BC6H, D3DX_BC6H::SwapIndices, D3DX_BC6H::EncodeParams, D3DX_BC6H::ModeInfo, INTColor, INTEndPntPair, LDRColorA: COMMUNITY(microsoft/DirectXTex@95231b6e, MIT)
// NUM_PIXELS_PER_BLOCK, BC6H_MAX_REGIONS, g_aPartitionTable, g_aFixUp, ms_aInfo: COMMUNITY(microsoft/DirectXTex@95231b6e, MIT)
// ModeInfo::uMode, ModeInfo::uPartitions, bTransformed, uIndexPrec, RGBAPrec, fBestErr, bSigned, uShape, r, g, b, a, A, B: COMMUNITY(microsoft/DirectXTex@95231b6e, MIT)
// Adapted bodies: INTColor is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_d_f2.cpp:127
#pragma once

#include <cstddef>
#include <cstdint>

constexpr std::size_t NUM_PIXELS_PER_BLOCK = 16;
constexpr std::size_t BC6H_MAX_REGIONS = 2;

// An endpoint colour with integer channels.
class INTColor
{
public:
    // Copies the three channels one after the other.
    INTColor(const INTColor& a_other)
    {
        r = a_other.r;
        g = a_other.g;
        b = a_other.b;
    }

    int r;  // 00
    int g;  // 04
    int b;  // 08
};

// The two endpoints between which one region of a block interpolates.
struct INTEndPntPair
{
    INTColor A;  // 00
    INTColor B;  // 0C
};
static_assert(sizeof(INTEndPntPair) == 0x18, "INTEndPntPair size");

// Four small channel values; the encoder keeps the bits per channel in it.
class LDRColorA
{
public:
    std::uint8_t r;  // 0
    std::uint8_t g;  // 1
    std::uint8_t b;  // 2
    std::uint8_t a;  // 3
};

// For each number of extra regions and each shape: the region of every pixel of the block.
extern const std::uint8_t g_aPartitionTable[3][64][16];  // data at 0x1a7a7d0
// For each number of extra regions and each shape: the pixel of every region whose index has an implied high bit.
extern const std::uint8_t g_aFixUp[3][64][3];  // data at 0x1a7b3d0

// The encoder of BC6H blocks (high dynamic range colour without alpha).
class D3DX_BC6H
{
private:
    // How one of the block modes stores its endpoints and indices.
    struct ModeInfo
    {
        std::uint8_t uMode;                        // 00
        std::uint8_t uPartitions;                  // 01
        bool         bTransformed;                 // 02
        std::uint8_t uIndexPrec;                   // 03
        LDRColorA    RGBAPrec[BC6H_MAX_REGIONS][2];  // 04
    };
    static_assert(sizeof(ModeInfo) == 0x14, "ModeInfo size");

    // The settings of one encoding attempt; only the first members are declared here.
    struct EncodeParams
    {
        float        fBestErr;  // 00
        const bool   bSigned;   // 04
        std::uint8_t uMode;     // 05
        std::uint8_t uShape;    // 06
    };

    static void SwapIndices(const EncodeParams* a_ep, INTEndPntPair a_endPts[], std::size_t a_indices[]);

    static const ModeInfo ms_aInfo[14];  // data at 0x20d1510
};
