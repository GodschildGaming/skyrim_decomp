// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the loaded-data layout follows reconstruction/skyrim_shared/world/TESObjectLAND_2ad0e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_area, a_position: GUESS(low); parameter names
// TESObjectLAND: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectLAND::parentCell, TESObjectLAND::loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function2b24d0, GetCellX, GetCellY, LandLoadedData, cellX, cellY, unk00, unk38: GUESS(low)
// LandArea, LandPoint, left, top, right, bottom, x, y, kCellShift, kHalfCellSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/QueuedPromoteLargeReferencesTask_2940a0.h"

struct LandLoadedData
{
    std::uint8_t unk00[0x49B8];  // 0000
    std::int32_t cellX;          // 49B8
    std::int32_t cellY;          // 49BC
};

// A rectangle on the ground plane, with y growing towards the top.
struct LandArea
{
    std::int32_t left;    // 00
    std::int32_t top;     // 04
    std::int32_t right;   // 08
    std::int32_t bottom;  // 0C
};

struct LandPoint
{
    float x;  // 00
    float y;  // 04
};

// A cell is 4096 units wide.
constexpr std::int32_t kCellShift = 12;

// Half a cell, added to a land position before testing it against an area.
constexpr float kHalfCellSize = 2048.0f;

class TESObjectLAND
{
public:
    bool Function2b24d0(const LandArea* a_area, const LandPoint& a_position) const;  // compared: 0x2b24d0

    // Returns the cell-grid x coordinate, or zero without one.
    std::int32_t GetCellX() const
    {
        if (loadedData)
        {
            return loadedData->cellX;
        }
        if (parentCell)
        {
            return parentCell->GetDataX();
        }
        return 0;
    }

    // Returns the cell-grid y coordinate, or zero without one.
    std::int32_t GetCellY() const
    {
        if (loadedData)
        {
            return loadedData->cellY;
        }
        if (parentCell)
        {
            return parentCell->GetDataY();
        }
        return 0;
    }

    std::uint8_t    unk00[0x30];  // 00
    TESObjectCELL*  parentCell;   // 30
    std::uint8_t    unk38[0x8];   // 38
    LandLoadedData* loadedData;   // 40
};
static_assert(offsetof(TESObjectLAND, loadedData) == 0x40, "loadedData offset");
