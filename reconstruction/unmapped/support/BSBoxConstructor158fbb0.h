// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; community headers and other sibling game-code names through the included header; CrashLogger names through the included headers).
// Code origin: adapted from the cited sibling; offsets, slots and the order of the indices come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d00000_4_o2.cpp:28
// BSBoxConstructor158fbb0: EXE_RTTI STANDIN; a view of BSBoxConstructor with the members used here
// BuildTriangles, Unk02, Unk03, Unk04, Unk05, extentX, extentY, extentZ, a_points, a_unused, a_indices: GUESS(low) STANDIN
// PointArray158fbb0, IndexArray158fbb0, SetPoint, SetSize, a_index, a_x, a_y, a_z, a_count, resized: GUESS(low) STANDIN
// Array_1593c70, ResizeArray_1593c70, Element1593bb0, QBuffer, BSTArrayScrap, ArrayAlloc_ce1010, ArrayRealloc_ce10a0: declared in FreeFunction_1593c70.h and the headers it includes
// Adapted bodies: IndexArray158fbb0::SetSize and the element access follow the array class of the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_1593c70.h"

// The corner points of a shape.
struct PointArray158fbb0 : Array_1593c70
{
    // Stores one point.
    void SetPoint(std::uint32_t a_index, float a_x, float a_y, float a_z)
    {
        Element1593bb0& point = static_cast<Element1593bb0*>(QBuffer())[a_index];
        point.x = a_x;
        point.y = a_y;
        point.z = a_z;
    }
};

// The triangles of a shape, three point numbers each.
struct IndexArray158fbb0 : BSTArrayScrap
{
    std::uint16_t& operator[](std::uint32_t a_index) { return static_cast<std::uint16_t*>(data)[a_index]; }

    // Changes the number of elements; the old number stays when the storage cannot grow.
    void SetSize(std::uint32_t a_count)
    {
        if (size != a_count && a_count > capacity)
        {
            bool resized;
            if (capacity == 0)
            {
                resized = ArrayAlloc_ce1010(this, a_count, sizeof(std::uint16_t));
            }
            else
            {
                resized = ArrayRealloc_ce10a0(this, a_count, size, 0, 0, sizeof(std::uint16_t));
            }
            if (!resized)
            {
                return;
            }
        }
        size = a_count;
    }
};

// Builds the points and triangles of a box around the origin.
class BSBoxConstructor158fbb0
{
public:
    virtual ~BSBoxConstructor158fbb0();                                                                   // 00
    virtual bool BuildTriangles(PointArray158fbb0& a_points, void* a_unused, IndexArray158fbb0& a_indices) const;  // 01
    virtual void Unk02();                                                                                 // 02
    virtual void Unk03();                                                                                 // 03
    virtual void Unk04();                                                                                 // 04
    virtual void Unk05();                                                                                 // 05

private:
    float extentX;  // 08
    float extentY;  // 0C
    float extentZ;  // 10
};
static_assert(sizeof(BSBoxConstructor158fbb0) == 0x18, "BSBoxConstructor158fbb0 size");
