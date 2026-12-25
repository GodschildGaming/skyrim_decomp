// Source exposure: mixed (community declarations; sibling source through the included header; CrashLogger PDB names; the pinned image listing).
// Code origin: the body follows the merged unit TESObjectCELL_2c7200; the owner and its layout are from the declarations labelled below and the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CellMopp: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the owner is a guess from the layout: the array count and data are read at the offsets of its rigid body array
// rigidBodies: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRigidBody: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the counted base is declared
// NiTObjectArray, _data, _capacity, _freeIdx, _size, _growthSize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members and the virtual destructor are declared
// GetFirstRigidBody, unk00: GUESS(low)
// NiRefObject, NiPointer: from skyrim_shared/world/TESObjectCELL_2c7200.h, labelled there
// Adapted bodies: the conditional return of a counted pointer, from reconstruction/skyrim_shared/world/TESObjectCELL_2c7200.cpp.
#pragma once

#include <cstddef>
#include <cstdint>

// This header has the counted pointer that counts before it stores, as the compared function does.
#include "../skyrim_shared/world/TESObjectCELL_2c7200.h"

class bhkRigidBody : public NiRefObject
{
};

template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();  // 00

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};
static_assert(sizeof(NiTObjectArray<NiPointer<bhkRigidBody>>) == 0x18, "NiTObjectArray size");

class CellMopp
{
public:
    // Returns the first rigid body, or null when the array holds none.
    bhkRigidBody* GetFirstRigidBody();  // compared: 0x3fb930

    std::uint8_t                            unk00[0xD8];  // 00
    NiTObjectArray<NiPointer<bhkRigidBody>> rigidBodies;  // D8
};
static_assert(offsetof(CellMopp, rigidBodies) == 0xD8, "CellMopp::rigidBodies offset");
static_assert(sizeof(CellMopp) == 0xF0, "CellMopp size");
