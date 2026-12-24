// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; one body treated as adapted from the sibling momusdigital/f3_decomp, see the header).
// Code origin: original reconstruction from the pinned image listing, except the NiPoint3 constructor and operator+, which follow CommonLibSSE-NG, and NiPoint3::operator= (see its sibling citation); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Pathing: STANDIN EXE_RTTI
// a_pointOut: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingCell, PathingCell::GetCell: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// NiPoint3, x, y, z, BSTSmartPointer, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); TESObjectCELL is a partial view without the form base, BSTSmartPointer one without its destructor
// BSTSmartPointer::_ptr, BSPathingCell::unk0C, a_x, a_y, a_z, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Request4d7d70, Request4d7d70::start: STANDIN GUESS(low); partial view, the start location sits where BSPathingRequest has it
// Function4d7d70, Function4d7ec0, Function11b7070, Function2bec10, RandomGenerator, Next, GetRandomGenerator, kRandomRange, kRandomScale, kFullTurn, RandomFloatInRange, a_min, a_max, minRadius, maxRadius, a_request, a_point, a_height, a_range: GUESS(low)
// refCount, unk00, BSPathingLocation::unk0C, unk2C, unk40: GUESS(low)
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); treated as adapted in the units 11bc210, 11b9af0, 11b9c10, 4d7d70, 4d98d0 and 11be520, which share this body. It reached 11bc210 through the solved unit BSNavmesh_11e22c0.h, which adapted it from there; 11b9af0 and 11b9c10 followed BSPathingLocation_11b66b0.h, 4d7d70 and 4d98d0 followed Pathing_4d79f0.h, which both only note the resemblance; 11be520 followed bshavok/bhkLiquidAction_10bf080.h, which has no note
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator=, treated as adapted; the file itself was not used)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

class RandomGenerator
{
public:
    // guess: gives a random number for the range.
    std::uint32_t Next(std::uint32_t a_range);
};

RandomGenerator* GetRandomGenerator();

struct NiPoint3
{
    // Builds a point from its components.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Assigns component by component.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // Adds component by component.
    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESObjectCELL
{
public:
    bool Function2bec10(const NiPoint3& a_point, float& a_height);
};

class BSPathingCell
{
public:
    virtual ~BSPathingCell();

    long refCount;        // 08
    std::uint32_t unk0C;  // 0C
};

class PathingCell : public BSPathingCell
{
public:
    TESObjectCELL* GetCell();
};

template <class T>
class BSTSmartPointer
{
public:
    T* _ptr;  // 00
};

class BSNavmeshInfo;

class BSPathingLocation
{
public:
    // guess: gives the pathing cell of the location.
    const BSTSmartPointer<BSPathingCell>& Function11b7070() const;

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

class Request4d7d70
{
public:
    std::uint8_t unk00[0x10];  // 00
    BSPathingLocation start;   // 10
    std::uint8_t unk40[0xF0];  // 40
    float minRadius;           // 130
    float maxRadius;           // 134
};
static_assert(offsetof(Request4d7d70, minRadius) == 0x130, "Request4d7d70::minRadius offset");

class Pathing
{
public:
    bool Function4d7ec0(const BSTSmartPointer<Request4d7d70>& a_request, NiPoint3& a_pointOut);
    void Function4d7d70(const BSTSmartPointer<Request4d7d70>& a_request, NiPoint3& a_pointOut);  // compared: 0x4d7d70
};
