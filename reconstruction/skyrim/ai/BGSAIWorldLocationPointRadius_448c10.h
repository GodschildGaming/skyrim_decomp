// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the if-block follows reconstruction/skyrim/ai/BGSAIWorldLocationPointRadius.cpp.
// SPDX-License-Identifier: CC0-1.0
// a_pos, a_cell, a_space, a_radius: GUESS(low); parameter names
// BGSAIWorldLocationPointRadius: EXE_RTTI
// Clone, PointLocationVec3, x, y, z, PointLocationCell, unknown00, unknown41, cellFlags, worldSpace, kInteriorCellFlag, kPointRadiusMemoryContext: GUESS(low)
// PointRadiusAllocator, Allocate, g_pointRadiusAllocator, g_minPointRadius: GUESS(low)
// Initialize, pos, cell, space, field28, field2C, field30, field31: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

struct PointLocationVec3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct PointLocationCell
{
    std::uint8_t unknown00[0x40];  // 00
    std::uint8_t cellFlags;        // 40
    std::uint8_t unknown41[0xE7];  // 41
    void*        worldSpace;       // 128
};

// Cell flag bit set on interior cells.
constexpr std::uint8_t kInteriorCellFlag = 1;

// Memory context the copy is allocated under.
constexpr std::uint32_t kPointRadiusMemoryContext = 0x73;

extern const float g_minPointRadius;

class BGSAIWorldLocationPointRadius;

// The object that hands out new point-radius locations.
struct PointRadiusAllocator
{
    virtual ~PointRadiusAllocator();
    virtual BGSAIWorldLocationPointRadius* Allocate();  // 01
};

extern PointRadiusAllocator* g_pointRadiusAllocator;

class BGSAIWorldLocationPointRadius
{
public:
    virtual ~BGSAIWorldLocationPointRadius();
    virtual BGSAIWorldLocationPointRadius* Clone() const;  // 01, compared: 0x448c10

    // Fills the location from its centre, cell, world space and radius. With a cell, a missing world space
    // is taken from an exterior cell, and only an interior cell is kept.
    inline void Initialize(const PointLocationVec3& a_pos, PointLocationCell* a_cell, void* a_space, float a_radius)
    {
        pos.x = a_pos.x;
        pos.y = a_pos.y;
        pos.z = a_pos.z;
        cell = a_cell;
        space = a_space;
        field28 = a_radius;
        field30 = false;
        field31 = a_radius <= g_minPointRadius;
        if (a_cell)
        {
            if (!a_space)
            {
                a_space = (a_cell->cellFlags & kInteriorCellFlag) ? nullptr : a_cell->worldSpace;
            }
            space = a_space;
            cell = (a_cell->cellFlags & kInteriorCellFlag) ? a_cell : nullptr;
        }
    }

    PointLocationVec3  pos;      // 08
    PointLocationCell* cell;     // 18
    void*              space;    // 20
    float              field28;  // 28
    float              field2C;  // 2C
    bool               field30;  // 30
    bool               field31;  // 31
};
static_assert(offsetof(BGSAIWorldLocationPointRadius, field31) == 0x31, "field31 offset");
