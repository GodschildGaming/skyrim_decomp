// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Pathing: STANDIN EXE_RTTI
// BSPathingCellManager: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial view, the slots before the used one are unnamed and later ones left out
// FindPotentialNavmeshesForLocation1, a_location, a_radius, a_navMeshesOut: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation, location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLocation::HasNavMeshData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator, BSTArrayBase, ScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray: STANDIN GUESS(low); CommonLibSSE-NG has the name as an alias of its BSTArray
// _allocator, _data, _capacity, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// Function11b94c0, Function11b70b0, Function11b9630, Slot00, Slot01, Slot02, kPathingMemContext, g_instance31eccb8, g_float20d3d48, a_arg2, a_arg3, a_navMeshes: GUESS(low)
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

class ScrapHeap;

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

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts out without storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap*    _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t _size;  // 00
};

// A scratch array whose elements have destructors.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts out empty.
    BSScrapArray() {}

    // Destroys the elements in order, then gives the storage back.
    ~BSScrapArray()
    {
        if (_data) {
            const std::uint32_t count = _size;
            T* item = static_cast<T*>(_data);
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Deallocate();
            _size = 0;
        }
    }
};

class BSNavmeshInfo;
class BSPathingCell;

class BSPathingLocation
{
public:
    bool Function11b70b0() const;
    bool HasNavMeshData() const;  // callee at 0x11b7080

    NiPoint3 location;              // 00
    std::uint32_t unk0C;            // 0C
    BSNavmeshInfo* navMeshInfo;     // 10
    void* navMeshInfoArray;         // 18
    BSTSmartPointer<BSPathingCell> pathingCell;  // 20
    std::uint16_t triangle;         // 28
    std::uint8_t flags;             // 2A
    std::uint8_t clientData;        // 2B
    std::uint32_t unk2C;            // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

class BSPathingCellManager
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void FindPotentialNavmeshesForLocation1(BSPathingLocation& a_location, float a_radius, BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshesOut);  // 03
};

extern BSPathingCellManager* g_instance31eccb8;  // rva: 0x31eccb8
extern float g_float20d3d48;                     // rva: 0x20d3d48

class Pathing
{
public:
    bool Function11b9630(BSPathingLocation& a_location, std::uint32_t a_arg2, BSScrapArray<BSTSmartPointer<BSNavmesh>>& a_navMeshes, float a_radius, void* a_arg3);
    std::uint32_t Function11b94c0(BSPathingLocation& a_location, std::uint32_t a_arg2, void* a_arg3);  // compared: 0x11b94c0
};
