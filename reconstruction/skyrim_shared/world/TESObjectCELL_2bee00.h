// Source exposure: mixed (community headers; CrashLogger PDB names; binary-analysis of the pinned image; repo units; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; declarations follow CommonLibSSE-NG and the repo's cell units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL::GetExteriorWaterHeight, cellFlags, waterHeight, worldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpace, TESWorldSpace::GetDefaultWaterHeight, TESObjectCELL, IsInteriorCell, Flag, kIsInteriorCell, kHasWater: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ContainsWater, kNoWaterHeight, kOwnWaterHeightLimit, unk00, unk42, unk7C: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

class TESWorldSpace
{
public:
    float GetDefaultWaterHeight() const;
};

class TESObjectCELL
{
public:
    enum Flag : std::uint16_t
    {
        kIsInteriorCell = 1 << 0,
        kHasWater = 1 << 1
    };

    // Gives the height of the water in an exterior cell.
    float GetExteriorWaterHeight() const;  // compared: 0x2bee00

    // Says whether the cell carries water.
    inline bool ContainsWater() const { return (cellFlags & kHasWater) != 0; }

    // Says whether the cell is an interior.
    inline bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    std::uint8_t   unk00[0x40];    // 00
    std::uint16_t  cellFlags;      // 40
    std::uint8_t   unk42[0x36];    // 42
    float          waterHeight;    // 78
    std::uint8_t   unk7C[0xAC];    // 7C
    TESWorldSpace* worldSpace;     // 128
};
static_assert(offsetof(TESObjectCELL, waterHeight) == 0x78, "water height offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "world space offset");

// The height reported where there is no water.
constexpr float kNoWaterHeight = -FLT_MAX;

// A cell height at or above this means the world's default applies.
constexpr float kOwnWaterHeightLimit = 2147483648.0f;
