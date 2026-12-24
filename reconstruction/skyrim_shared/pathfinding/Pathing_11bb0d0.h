// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Pathing: STANDIN EXE_RTTI
// a_location, a_navMeshOut: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::GetNavMeshAndTriangle: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmesh: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::_ptr, BSPathingCell::unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function11bb0d0, Function11bae60, kNoTriangle, kPathingMemContext, a_arg1, a_arg2, a_arg6, a_navMesh, a_triangle, a_locationOut, a_triangleOut: GUESS(low)
// refCount, BSNavmesh::unk0C, BSPathingLocation::unk0C, unk2C: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"

struct NiPoint3
{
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

    T* _ptr;  // 00
};

class BSNavmeshInfo;

class BSPathingLocation
{
public:
    BSPathingLocation();
    ~BSPathingLocation();

    // Triangle index that marks a location not placed on any navmesh triangle.
    static constexpr std::uint16_t kNoTriangle = 0xFFFF;

    bool GetNavMeshAndTriangle(BSTSmartPointer<BSNavmesh>& a_navMeshOut, std::uint16_t& a_triangleOut) const;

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

class Pathing
{
public:
    bool Function11bae60(void* a_arg1, void* a_arg2, BSPathingLocation* a_location, void* a_arg6);
    bool Function11bb0d0(void* a_arg1, void* a_arg2, BSNavmesh* a_navMesh, std::uint16_t a_triangle,
        BSPathingLocation* a_locationOut, void* a_arg6);  // compared: 0x11bb0d0
};
