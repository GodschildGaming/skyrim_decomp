// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the short array and smart pointer accessors, which follow CommonLibSSE-NG; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pathing: STANDIN EXE_RTTI
// BSPathingRequest, BSPathingSolution, BSPathingLocation: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// BSPathingRequest::BSPathingRequest, BSPathingStart, BSPathingGoal, BSVirtualPathingNode, location, tangent, clientData, start, goal, virtualPathingNodes: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingRequest::data: CRASHLOGGER_PDB(59818@2026.10.24); the data member of BSPathingActorAttributes, folded in here
// BSTSmartPointer, BSTSmallArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTSmartPointer::_ptr, BSTSmartPointer::operator bool, BSTSmartPointer::operator->, a_rhs, _capacity, heap, local, _size, BSTSmallArray::operator[], BSTSmallArray::size, front, back, a_pos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSTSmallArray is an alias of BSTArray there, and the storage members are in its base classes
// BSTSmartPointer::operator=: GUESS(low); the assignment has the same form as NiPointer::operator= in bscore/BSPointerHandleManagerInterface.h
// Function11be3c0, BSPathingLocation::operator=, SetLocation, GetData, kMemContext4E, kRequestFlag100, refCount, a_size, a_newLocation, a_solution, a_requestOut, unk00, unk04, unk0C, unk2C, unk30, unk34, unk40, unk98, unkD4: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

class BSPathingLocation
{
public:
    BSPathingLocation& operator=(const BSPathingLocation& a_rhs);  // callee at 0x11b6ae0

    std::uint8_t  unk00[0x2B];  // 00
    std::uint8_t  clientData;   // 2B
    std::uint32_t unk2C;        // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

struct BSPathingStart
{
    BSPathingLocation location;  // 00
    float             tangent;   // 30
    std::uint32_t     unk34;     // 34
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart size");

struct BSVirtualPathingNode
{
    BSPathingLocation location;  // 00
    std::uint64_t     unk30;     // 30
};
static_assert(sizeof(BSVirtualPathingNode) == 0x38, "BSVirtualPathingNode size");

// An array that keeps its first elements inline.
template <class T, std::uint32_t N>
class BSTSmallArray
{
public:
    // The elements, inline or on the heap.
    const T* GetData() const { return reinterpret_cast<const T*>(_capacity < 0 ? local : heap); }

    // How many elements are in use.
    std::uint32_t size() const { return _size; }

    // One element; the index is not checked.
    const T& operator[](std::uint32_t a_pos) const { return GetData()[a_pos]; }

    // The first element; there has to be one.
    const T& front() const { return (*this)[0]; }

    // The last element; there has to be one.
    const T& back() const { return (*this)[size() - 1]; }

    std::int32_t  _capacity;  // 00; negative while the elements are stored inline
    std::uint32_t unk04;      // 04
    union
    {
        const void*  heap;
        std::uint8_t local[N * sizeof(T)];
    };                    // 08
    std::uint32_t _size;  // 78 for the two inline elements used here
};

class BSPathingSolution
{
public:
    std::uint64_t                          unk00;                // 00
    BSTSmallArray<BSVirtualPathingNode, 2> virtualPathingNodes;  // 08
};
static_assert(sizeof(BSTSmallArray<BSVirtualPathingNode, 2>) == 0x80, "BSTSmallArray size");

struct BSPathingGoal
{
    // Takes over a location but keeps the client data that was there.
    void SetLocation(const BSPathingLocation& a_newLocation)
    {
        const std::uint8_t clientData = location.clientData;
        location = a_newLocation;
        location.clientData = clientData;
    }

    std::uint8_t      unk00[0x10];  // 00
    BSPathingLocation location;     // 10
    std::uint8_t      unk40[0x10];  // 40
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

class BSPathingRequest
{
public:
    // Allocates from the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSPathingRequest();  // callee at 0x11cb830
    virtual ~BSPathingRequest();

    long              refCount;     // 08
    std::uint32_t     unk0C;        // 0C
    BSPathingStart    start;        // 10
    BSPathingGoal     goal;         // 48
    std::uint8_t      unk98[0x38];  // 98
    std::uint32_t     data;         // D0
    std::uint8_t      unkD4[0x2C];  // D4
};
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest::goal offset");
static_assert(offsetof(BSPathingRequest, data) == 0xD0, "BSPathingRequest::data offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

template <class T>
class BSTSmartPointer
{
public:
    // Takes a reference on the new object before giving the old one back; the last holder deletes.
    BSTSmartPointer& operator=(T* a_rhs)
    {
        T* const old = _ptr;
        if (a_rhs != old) {
            if (a_rhs) {
                // atomic: the count is shared between threads
                _InterlockedIncrement(&a_rhs->refCount);
            }
            _ptr = a_rhs;
            // the last holder deletes the object
            if (old && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
        return *this;
    }

    // Tells whether an object is held.
    explicit operator bool() const { return _ptr != nullptr; }

    // Reaches the object; there has to be one.
    T* operator->() const { return _ptr; }

    T* _ptr;  // 00
};

class Pathing
{
public:
    bool Function11be3c0(const BSTSmartPointer<BSPathingSolution>& a_solution,
        BSTSmartPointer<BSPathingRequest>& a_requestOut);  // compared: 0x11be3c0
};
