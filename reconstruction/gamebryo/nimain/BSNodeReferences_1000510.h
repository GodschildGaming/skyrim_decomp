// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched 0x1002670 (reconstruction/gamebryo/nimain/BSMultiBoundCapsule_1002670.cpp) and the array layout the matched 0xfd2970 (reconstruction/gamebryo/nimain/BSNodeReferences_fd2970.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNodeReferences, NiTArray, NiTMallocInterface, NiAVObject: EXE_RTTI
// NiTPrimitiveArray, Instance: SYMBOLS(fo4-pdb)
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateObject: GUESS(low); the stream loader registration takes its address
// Create: GUESS(low); a second copy of the same factory
// refNodes, slots, allotted, used, filled, step, Obtain, a_count, a_capacity, a_step, a_size: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiAVObject;

template <class T>
class NiTMallocInterface
{
public:
    static T* Obtain(std::uint32_t a_count);
};

template <class T, class Alloc>
class NiTArray
{
public:
    explicit NiTArray(std::uint16_t a_capacity = 0, std::uint16_t a_step = 1) :
        allotted(a_capacity),
        used(0),
        filled(0),
        step(a_step)
    {
        slots = a_capacity != 0 ? Alloc::Obtain(a_capacity) : nullptr;
    }

    virtual ~NiTArray();

    T*            slots;     // 08
    std::uint16_t allotted;  // 10
    std::uint16_t used;      // 12
    std::uint16_t filled;    // 14
    std::uint16_t step;      // 16
};

template <class T>
class NiTPrimitiveArray : public NiTArray<T, NiTMallocInterface<T>>
{
};
static_assert(sizeof(NiTPrimitiveArray<NiAVObject*>) == 0x18, "NiTPrimitiveArray size");

class BSNodeReferences : public NiObject
{
public:
    // The engine heap; the factories test the allocation before constructing.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSNodeReferences() {}

    static NiObject* Create();
    static NiObject* CreateObject();  // registered with the stream loader

    NiTPrimitiveArray<NiAVObject*> refNodes;  // 10
};
static_assert(sizeof(BSNodeReferences) == 0x28, "the allocation size the factories request");
