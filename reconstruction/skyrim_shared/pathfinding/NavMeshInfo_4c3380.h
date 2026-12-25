// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_c_f4.cpp:131
// BSNavmeshInfo, BSNavmesh, BSCompressedNavmeshBounds, navMeshID, approxLocation, connectedDoorsArray, adjacentMeshesArray, connectedDoorCount, adjacentMeshCount, preferredPercent, navMesh, bounds, pathingCell, preferredStartIndex, uiFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMeshInfo, NavMeshInfo::RemoveDuplicateConnections, BSNavmeshInfo::PrintDebugText, BSPathingDoor, BSPathingDoor::IsEqual, BSPathingCell, BSIntrusiveRefCounted, BSIntrusiveRefCounted::IncRef, BSIntrusiveRefCounted::DecRef, BSTSmartPointer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Point4c3380, x, y, z, ptr, refCount, FillFreed, kFreedByte, a_slot, a_source, a_object, a_door, a_buffer, a_bufferSize: GUESS(low) STANDIN
// BSPathingDoor::Unk01, BSPathingDoor::Unk02, BSPathingDoor::Unk03, BSPathingDoor::Unk04, BSPathingDoor::Unk05, BSPathingDoor::Unk06, BSPathingDoor::Unk07, BSPathingDoor::Unk08, BSPathingDoor::Unk09, BSPathingDoor::Unk0A, BSPathingDoor::Unk0B, BSPathingDoor::Unk0C, BSPathingDoor::Unk0D, BSPathingDoor::Unk0E, BSPathingDoor::Unk0F: GUESS(low) STANDIN
// Adapted bodies: IncRef, DecRef, BSTSmartPointer, ~BSTSmartPointer, operator=, Acquire, Release are treated as adapted; the sources below have bodies of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e55980.cpp:255
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:26
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d3dc10.cpp:618
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_5_f4_mbstarrayheap.cpp:125
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:162
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

class BSNavmesh;
class BSCompressedNavmeshBounds;
class BSPathingCell;

class BSIntrusiveRefCounted
{
public:
    std::uint32_t IncRef() const
    {
        // the count is shared across threads
        return _InterlockedIncrement(&refCount);
    }

    std::uint32_t DecRef() const
    {
        // the count is shared across threads
        return _InterlockedDecrement(&refCount);
    }

    mutable long refCount;  // 00
};

// A counted pointer. The last holder deletes the object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(const BSTSmartPointer& a_source) : ptr(a_source.ptr) { Acquire(a_source.ptr); }

    template <class U>
    BSTSmartPointer(const BSTSmartPointer<U>& a_source) : ptr(a_source.ptr)
    {
        Acquire(a_source.ptr);
    }

    ~BSTSmartPointer() { Release(ptr); }

    BSTSmartPointer& operator=(T* a_source)
    {
        T* const old = ptr;
        if (a_source != old) {
            Acquire(a_source);
            ptr = a_source;
            Release(old);
        }
        return *this;
    }

    T* operator->() const { return ptr; }

    static void Acquire(T* a_object)
    {
        if (a_object) {
            a_object->IncRef();
        }
    }

    static void Release(T* a_object)
    {
        if (a_object && a_object->DecRef() == 0) {
            delete a_object;
        }
    }

    T* ptr;  // 00
};

// The connection of a navigation mesh through a door.
class BSPathingDoor : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingDoor();                                                    // 00
    virtual void Unk01();                                                        // 01
    virtual void Unk02();                                                        // 02
    virtual void Unk03();                                                        // 03
    virtual void Unk04();                                                        // 04
    virtual void Unk05();                                                        // 05
    virtual void Unk06();                                                        // 06
    virtual void Unk07();                                                        // 07
    virtual void Unk08();                                                        // 08
    virtual void Unk09();                                                        // 09
    virtual void Unk0A();                                                        // 0A
    virtual void Unk0B();                                                        // 0B
    virtual void Unk0C();                                                        // 0C
    virtual void Unk0D();                                                        // 0D
    virtual void Unk0E();                                                        // 0E
    virtual void Unk0F();                                                        // 0F
    virtual bool IsEqual(const BSTSmartPointer<const BSPathingDoor>& a_door) const;  // 10
};
static_assert(sizeof(BSPathingDoor) == 0x10, "BSPathingDoor size");

struct Point4c3380
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// What the game keeps about a navigation mesh while the mesh itself is not loaded.
class BSNavmeshInfo
{
public:
    void PrintDebugText(char* a_buffer, std::uint32_t a_bufferSize) const;  // callee at 0x11eacf0

    // Writes the pattern of freed memory over a slot that is no longer in use.
    template <class T>
    static void FillFreed(T* a_slot)
    {
        constexpr int kFreedByte = 0xCE;
        std::memset(a_slot, kFreedByte, sizeof(T));
    }

    std::uint32_t                   navMeshID;            // 00
    Point4c3380                     approxLocation;       // 04
    BSTSmartPointer<BSPathingDoor>* connectedDoorsArray;  // 10
    std::uint32_t*                  adjacentMeshesArray;  // 18
    std::uint16_t                   connectedDoorCount;   // 20
    std::uint16_t                   adjacentMeshCount;    // 22
    float                           preferredPercent;     // 24
    BSNavmesh*                      navMesh;              // 28
    BSCompressedNavmeshBounds*      bounds;               // 30
    BSPathingCell*                  pathingCell;          // 38
    std::uint16_t                   preferredStartIndex;  // 40
    std::uint8_t                    uiFlags;              // 42
};
static_assert(offsetof(BSNavmeshInfo, adjacentMeshCount) == 0x22, "BSNavmeshInfo mesh count offset");
static_assert(offsetof(BSNavmeshInfo, preferredStartIndex) == 0x40, "BSNavmeshInfo preferred index offset");
static_assert(sizeof(BSNavmeshInfo) == 0x48, "BSNavmeshInfo size");

class NavMeshInfo : public BSNavmeshInfo
{
public:
    // Drops the neighbours and the doors that are listed more than once; the first of each stays.
    bool RemoveDuplicateConnections();
};
