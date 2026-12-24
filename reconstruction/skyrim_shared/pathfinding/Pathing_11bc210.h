// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; one body treated as adapted from the sibling momusdigital/f3_decomp, see the header).
// Code origin: original reconstruction from the pinned image listing, except NiPoint3::operator= (see its sibling citation); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Pathing: STANDIN EXE_RTTI
// a_location, a_pointOut, a_navMeshOut: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSPathingLocation: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, only the two calls made here are declared
// BSPathingLocation::GetNavMeshAndTriangle: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); treated as adapted in the units 11bc210, 11b9af0, 11b9c10, 4d7d70, 4d98d0 and 11be520, which share this body. It reached 11bc210 through the solved unit BSNavmesh_11e22c0.h, which adapted it from there; 11b9af0 and 11b9c10 followed BSPathingLocation_11b66b0.h, 4d7d70 and 4d98d0 followed Pathing_4d79f0.h, which both only note the resemblance; 11be520 followed bshavok/bhkLiquidAction_10bf080.h, which has no note
// Function11bc210, Function11b70b0, Function11e2320, a_triangleOut, a_triangle, refCount, BSNavmesh::unk0C: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator=, treated as adapted; the file itself was not used)
#pragma once

#include <cstdint>
#include <intrin.h>

struct NiPoint3
{
    // Assigns component by component.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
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

class BSNavmesh
{
public:
    virtual ~BSNavmesh();

    NiPoint3 Function11e2320(std::uint16_t a_triangle) const;

    long refCount;        // 08
    std::uint32_t unk0C;  // 0C
};

// Partial view: only the two calls made here are declared.
class BSPathingLocation
{
public:
    bool Function11b70b0() const;
    bool GetNavMeshAndTriangle(BSTSmartPointer<BSNavmesh>& a_navMeshOut, std::uint16_t& a_triangleOut) const;
};

class Pathing
{
public:
    bool Function11bc210(const BSPathingLocation& a_location, NiPoint3& a_pointOut);  // compared: 0x11bc210
};
