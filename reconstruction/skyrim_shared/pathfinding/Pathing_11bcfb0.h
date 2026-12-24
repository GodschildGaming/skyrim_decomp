// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the smart pointer accessor, which follows CommonLibSSE-NG; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Pathing: STANDIN EXE_RTTI
// a_location, a_navMeshOut: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::_ptr, BSTSmartPointer::operator->, BSPathingCell::unk0C, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::GetNavMeshAndTriangle: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// Function11bcfb0, Function11b70b0, Function11e3a50, kPathingMemContext, g_heightTolerance_1b5bf44, a_heightOut, a_triangleOut, a_triangle, a_point: GUESS(low)
// refCount, BSNavmesh::unk0C, BSPathingLocation::unk0C, unk2C: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"

struct NiPoint3
{
    // Copies component by component.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class BSPathingCell
{
public:
    virtual ~BSPathingCell();

    long refCount;        // 08
    std::uint32_t unk0C;  // 0C
};

class BSNavmesh
{
public:
    virtual ~BSNavmesh();

    bool Function11e3a50(std::uint16_t a_triangle, const NiPoint3& a_point, float& a_heightOut) const;

    long refCount;        // 08
    std::uint32_t unk0C;  // 0C
};

template <class T>
class BSTSmartPointer
{
public:
    // Starts out empty.
    BSTSmartPointer() : _ptr(nullptr) {}

    // Gives its reference back.
    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        // the count is shared between threads; the last release frees the object
        if (held != nullptr && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    // Reaches the object; there has to be one.
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

class BSNavmeshInfo;

class BSPathingLocation
{
public:
    bool Function11b70b0() const;
    bool GetNavMeshAndTriangle(BSTSmartPointer<BSNavmesh>& a_navMeshOut, std::uint16_t& a_triangleOut) const;  // external: 0x11b6f20

    NiPoint3 location;                           // 00
    std::uint32_t unk0C;                         // 0C
    BSNavmeshInfo* navMeshInfo;                  // 10
    void* navMeshInfoArray;                      // 18
    BSTSmartPointer<BSPathingCell> pathingCell;  // 20
    std::uint16_t triangle;                      // 28
    std::uint8_t flags;                          // 2A
    std::uint8_t clientData;                     // 2B
    std::uint32_t unk2C;                         // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// guess: how far the found height may lie from the location's own height
extern const float g_heightTolerance_1b5bf44;  // rva: 0x1b5bf44

class Pathing
{
public:
    bool Function11bcfb0(const BSPathingLocation& a_location, float& a_heightOut);  // compared: 0x11bcfb0
};
