// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; sibling symbol-file names; sibling source through NiTimeController_ef8230.h).
// Code origin: original reconstruction from the pinned image listing; the array layout follows the matched 0xfd2970 (reconstruction/gamebryo/nimain/BSNodeReferences_fd2970.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSBoneLODController, NiTArray, NiTPrimitiveArray, NiTPrimitiveSet, NiTMallocInterface: EXE_RTTI
// NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearNodeSets, boneLOD, numNodeSets, nodeSets, slots, allotted, used, filled, step, Obtain, Release, a_block, a_count, a_capacity, a_step, FreeBlockeaca30: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiTimeController_ef8230.h"

class NiNode;

void FreeBlockeaca30(void* a_block);

template <class T>
class NiTPrimitiveSet;

template <class T>
class NiTMallocInterface
{
public:
    static T* Obtain(std::uint32_t a_count);
    static void Release(T* a_block) { FreeBlockeaca30(a_block); }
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

    virtual ~NiTArray() { Alloc::Release(slots); }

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
static_assert(sizeof(NiTPrimitiveArray<void*>) == 0x18, "NiTPrimitiveArray size");

class NiBSBoneLODController : public NiTimeController
{
public:
    NiBSBoneLODController();            // compared: 0xfecc60
    ~NiBSBoneLODController() override;  // compared: 0xfece30, 0xfed0c0

    void ClearNodeSets();  // out of line, at 0xfec2d0

    std::int32_t                                  boneLOD;      // 48; -1 until a level is chosen
    std::uint32_t                                 numNodeSets;  // 4C
    NiTPrimitiveArray<NiTPrimitiveSet<NiNode*>*> nodeSets;     // 50
};
static_assert(offsetof(NiBSBoneLODController, nodeSets) == 0x50, "NiBSBoneLODController::nodeSets offset");
static_assert(sizeof(NiBSBoneLODController) == 0x68, "NiBSBoneLODController size");
