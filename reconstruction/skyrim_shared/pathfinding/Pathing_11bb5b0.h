// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pathing: STANDIN EXE_RTTI
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::_ptr, BSPathingCell::unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function11bb5b0, Function11bb220, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_locationOut, refCount, BSPathingLocation::unk0C, unk2C: GUESS(low)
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
    bool Function11bb220(void* a_arg1, void* a_arg2, float a_arg3, BSPathingLocation& a_locationOut, void* a_arg4, void* a_arg5);
    bool Function11bb5b0(void* a_arg1, void* a_arg2, float a_arg3, void* a_arg4, void* a_arg5);  // compared: 0x11bb5b0
};
