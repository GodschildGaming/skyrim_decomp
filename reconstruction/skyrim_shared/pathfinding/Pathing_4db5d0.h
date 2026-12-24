// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pathing: STANDIN EXE_RTTI
// Pathing::Function4db5d0, a_formID, a_spaceOut, a_size, a_worldSpace, a_cell, LookupFormByID, Unk_00, Unk_01, Unk_02, refCount, unk0C, space, spaceType: GUESS(low)
// PathingSpace, PathingSpace::PathingSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpace, TESObjectCELL, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::_ptr, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::operator=: GUESS(low); the assignment has the same form as NiPointer::operator= in bscore/BSPointerHandleManagerInterface.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESForm.h"

class TESWorldSpace : public TESForm
{
};

class TESObjectCELL : public TESForm
{
};

TESForm* LookupFormByID(std::uint32_t a_formID);  // external: 0x1e5860

// Observed: the release in this unit deletes through the fourth virtual slot, so the destructor is declared there;
// PathingSpace_4e3890.h declares it in the first. Which layout is right is not settled.
class PathingSpace
{
public:
    // Allocates from the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    PathingSpace(TESWorldSpace* a_worldSpace, TESObjectCELL* a_cell);

    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual ~PathingSpace();  // 03

    long          refCount;   // 08
    std::uint32_t unk0C;      // 0C
    void*         space;      // 10
    std::int32_t  spaceType;  // 18
};
static_assert(sizeof(PathingSpace) == 0x20, "PathingSpace size");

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

    T* _ptr;  // 00
};

class Pathing
{
public:
    void Function4db5d0(std::uint32_t a_formID, BSTSmartPointer<PathingSpace>& a_spaceOut);  // compared: 0x4db5d0
};
