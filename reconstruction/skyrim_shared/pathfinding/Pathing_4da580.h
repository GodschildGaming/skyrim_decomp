// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, shape and pointer release as in solved Pathing_4d7280; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Pathing: STANDIN EXE_RTTI
// GetPathingCell, a_location, a_cell, a_worldSpace, a_cellOut: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::_ptr, BSPathingCell::unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function4da580, Function4d75a0, Function11bcfb0, a_arg, refCount, BSPathingLocation::unk0C, unk2C: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class TESObjectCELL;
class TESWorldSpace;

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
    BSPathingLocation(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_cell);
    ~BSPathingLocation();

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
    bool GetPathingCell(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace,
        BSTSmartPointer<BSPathingCell>& a_cellOut);

    // Builds a pathing location for a point from the pathing cell found for its cell and world space.
    // guess: repeats the body in Pathing_4d75a0.cpp, because Function4da580 appears to have it inlined.
    BSPathingLocation Function4d75a0(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace)
    {
        BSTSmartPointer<BSPathingCell> pathingCell;
        GetPathingCell(a_location, a_cell, a_worldSpace, pathingCell);
        return BSPathingLocation(a_location, pathingCell);
    }

    bool Function11bcfb0(const BSPathingLocation& a_location, void* a_arg);
    bool Function4da580(const NiPoint3& a_location, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, void* a_arg);  // compared: 0x4da580
};
