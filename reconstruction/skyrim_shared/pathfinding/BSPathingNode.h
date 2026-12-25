// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names; the public New Vegas sibling decompilation; the public Fallout 3 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142550000_a_f4.cpp:6
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_c_f4.cpp:154
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14249e3b0.cpp:1
// NiPoint3, x, y, z, Dot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation, BSPathingNode, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, actionAtNode: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementMessage: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// IsSameCell, GetMessageType, GetActionAtNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSNavmeshMath, SnapPointToPlane, ProjectPointOntoSegment: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmartPointer, CountedObject: declared in bscore/BSTSmartPointer.h
// BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, GetPathingCell: GUESS(low)
// tangent, unk0C, unk2C, unk44: GUESS(low)
// Adapted bodies: operator=, operator-, Dot are treated as adapted; the sources below have bodies of the same shape.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54
// CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (MIT): operator-, Dot
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:73
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:30
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer.h"

// A point or a direction, copied one coordinate at a time.
class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) :
        x(a_x), y(a_y), z(a_z)
    {
    }

    NiPoint3(const NiPoint3& a_other) :
        x(a_other.x), y(a_other.y), z(a_other.z)
    {
    }

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    NiPoint3 operator-(const NiPoint3& a_other) const { return NiPoint3(x - a_other.x, y - a_other.y, z - a_other.z); }
    float Dot(const NiPoint3& a_other) const { return x * a_other.x + y * a_other.y + z * a_other.z; }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// Geometry helpers of the path search.
class BSNavmeshMath
{
public:
    // Gives the height of a plane at a point; fails for an upright plane.
    static bool SnapPointToPlane(const NiPoint3& a_point, const NiPoint3& a_planePoint, const NiPoint3& a_normal, float& a_height);  // callee at 0x11fd240

    // Finds the point of a segment that is closest to a point, and how far along the segment it lies.
    static void ProjectPointOntoSegment(const NiPoint3& a_point, const NiPoint3& a_start, const NiPoint3& a_end, float& a_fraction, NiPoint3& a_result);  // callee at 0x11f9030
};

// The part of the world a location belongs to.
class BSPathingCell : public CountedObject
{
public:
    ~BSPathingCell() override;                                                   // 00
    virtual void Slot01();                                                       // 01
    virtual void Slot02();                                                       // 02
    virtual void Slot03();                                                       // 03
    virtual void Slot04();                                                       // 04
    virtual void Slot05();                                                       // 05
    virtual void Slot06();                                                       // 06
    virtual void Slot07();                                                       // 07
    virtual void Slot08();                                                       // 08
    virtual void Slot09();                                                       // 09
    virtual bool IsSameCell(const BSTSmartPointer<BSPathingCell>& a_cell) const;  // 0A
};

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    BSPathingLocation();                                            // callee at 0x11b65c0
    BSPathingLocation(const BSPathingLocation& a_other);            // callee at 0x11b6600
    BSPathingLocation(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_cell);  // callee at 0x11b6810
    ~BSPathingLocation();                                           // callee at 0x11b6ab0
    BSPathingLocation& operator=(const BSPathingLocation& a_other);  // callee at 0x11b6ae0

    const BSTSmartPointer<BSPathingCell>& GetPathingCell() const;  // callee at 0x11b7070

    NiPoint3 location;         // 00
    std::uint32_t unk0C;       // 0C
    void* navMeshInfo;         // 10
    void* navMeshInfoArray;    // 18
    BSTSmartPointer<BSPathingCell> pathingCell;  // 20
    std::uint16_t triangle;    // 28
    std::uint8_t flags;        // 2A
    std::uint8_t clientData;   // 2B
    std::uint32_t unk2C;       // 2C
};
static_assert(offsetof(BSPathingLocation, clientData) == 0x2B, "clientData offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Something an actor does when it reaches a node, such as a jump.
class MovementMessage : public CountedObject
{
public:
    ~MovementMessage() override;                        // 00
    virtual std::uint32_t GetMessageType() const = 0;  // 01
};

// One step of a path.
class BSPathingNode
{
public:
    BSPathingNode(const BSPathingNode& a_other);  // callee at 0x1203c80

    // Hands out the action of the node; fails when it has none.
    bool GetActionAtNode(BSTSmartPointer<MovementMessage>& a_action) const;  // callee at 0x12041b0

    BSPathingLocation location;                     // 00
    BSTSmartPointer<MovementMessage> actionAtNode;  // 30
    NiPoint3 tangent;                               // 38
    std::uint32_t unk44;                            // 44
};
static_assert(offsetof(BSPathingNode, tangent) == 0x38, "tangent offset");
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");
