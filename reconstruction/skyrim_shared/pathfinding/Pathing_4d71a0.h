// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, shape and pointer release as in solved Pathing_4d7280; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Pathing: STANDIN EXE_RTTI
// a_location, a_cell, a_cellOut: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::_ptr, BSPathingCell::unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view without the form base, Pathing_4dae30.h declares more of it
// Function4d71a0, Function4dae30, Function6a68f0, a_ref, a_locationOut, a_rhs, unk00, unk50, position, refCount, BSPathingLocation::unk0C, unk2C: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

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
    BSPathingLocation();
    BSPathingLocation(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_cell);
    ~BSPathingLocation();

    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);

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

class TESObjectREFR
{
public:
    bool Function6a68f0(BSPathingLocation& a_locationOut);

    std::uint64_t unk00[10];  // 00
    std::uint32_t unk50;      // 50
    NiPoint3 position;        // 54
};

class Pathing
{
public:
    bool Function4dae30(const TESObjectREFR* a_ref, BSTSmartPointer<BSPathingCell>& a_cellOut);
    BSPathingLocation Function4d71a0(TESObjectREFR* a_ref);  // compared: 0x4d71a0
};
