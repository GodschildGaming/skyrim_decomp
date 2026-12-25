// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and the other public sibling decompilations through the included header; CrashLogger names, Fallout 4 PDB names and 2013 linker map names through the included headers).
// Code origin: declarations follow the cited sibling; offsets, slots and constants come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141bf3380.cpp:1
// ConvertToBoxBV, NiBox, NiBox::NiBox, CreateFromData, NiBoundingVolume, NiBoxBV, NiBoxBV::NiBoxBV, SetBox: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiBoundingVolume::LoadBinary, NiBoundingVolume::SaveBinary, NiBoundingVolume::~NiBoundingVolume, NiBoundingVolume::Type, NiBoundingVolume::WhichObjectIntersect, NiBoundingVolume::UpdateWorldData, NiBoundingVolume::Create, NiBoundingVolume::Clone, NiBoundingVolume::Copy: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3, NiPoint3::ZERO, NiStream, NiTransform, MemoryManager: declared in gamebryo/nimain/NiNode_ee1330.h and the MemoryManager.h it includes
// g_unitX20ced48, g_unitY20ced58, g_unitZ20ced68, g_unitAll20ced78: GUESS(low) STANDIN
// NiBox::center, NiBox::axis, NiBox::extent, NiBoxBV::box, NiBoundingVolume::operator new: GUESS(low) STANDIN
// Adapted bodies: operator new (operatornew) is treated as adapted; the sources below have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_2_o2.cpp:48
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "gamebryo/nimain/NiNode_ee1330.h"

extern const NiPoint3 g_unitX20ced48;    // data at 0x20ced48
extern const NiPoint3 g_unitY20ced58;    // data at 0x20ced58
extern const NiPoint3 g_unitZ20ced68;    // data at 0x20ced68
extern const NiPoint3 g_unitAll20ced78;  // data at 0x20ced78

// A box in any orientation: its centre, its three axes and how far it reaches along each.
class NiBox
{
public:
    // An empty box at the origin.
    NiBox() : center(NiPoint3::ZERO)
    {
        std::memset(axis, 0, sizeof(axis));
        std::memset(extent, 0, sizeof(extent));
    }

    // Fits the box around the given points.
    void CreateFromData(std::uint16_t a_quantity, const NiPoint3* a_vertices);  // callee at 0xf42fb0

    NiPoint3 center;     // 00
    NiPoint3 axis[3];    // 0C
    float    extent[3];  // 30
};
static_assert(sizeof(NiBox) == 0x3C, "NiBox size");

// The base of the shapes that a collision test can use.
class NiBoundingVolume
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    virtual void LoadBinary(NiStream& a_stream);                                                    // 00
    virtual void SaveBinary(NiStream& a_stream);                                                    // 01
    virtual ~NiBoundingVolume();                                                                    // 02
    virtual std::int32_t Type() const;                                                              // 03
    virtual std::uint32_t WhichObjectIntersect() const;                                             // 04
    virtual void UpdateWorldData(const NiBoundingVolume& a_model, const NiTransform& a_transform);  // 05
    virtual NiBoundingVolume* Create() const;                                                       // 06
    virtual NiBoundingVolume* Clone() const;                                                        // 07
    virtual void Copy(const NiBoundingVolume& a_source);                                            // 08
    virtual bool operator==(const NiBoundingVolume& a_other) const;                                 // 09
};
static_assert(sizeof(NiBoundingVolume) == 0x8, "NiBoundingVolume size");

// The bounding volume that holds one box; without arguments a unit box at the origin.
class NiBoxBV : public NiBoundingVolume
{
public:
    NiBoxBV(const NiPoint3& a_extent = g_unitAll20ced78, const NiPoint3& a_center = NiPoint3::ZERO,
        const NiPoint3& a_axisX = g_unitX20ced48, const NiPoint3& a_axisY = g_unitY20ced58,
        const NiPoint3& a_axisZ = g_unitZ20ced68);  // callee at 0xf2db60

    void SetBox(const NiBox& a_box) { box = a_box; }

private:
    NiBox box;  // 08
};
static_assert(sizeof(NiBoxBV) == 0x48, "NiBoxBV size");

// Creates a box volume around the given points, or returns null without points.
NiBoundingVolume* ConvertToBoxBV(std::uint16_t a_quantity, const NiPoint3* a_vertices);
