// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the short form and reference accessors, which follow CommonLibSSE-NG; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pathing: STANDIN EXE_RTTI
// PathingDoor: EXE_RTTI; partial view, only its size, its count and its first virtual slot are known here
// TESHavokUtilities::FindCollidableRef: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCollidable, a_linkedCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FormType, FormType::Door, TESForm, GetFormID, Is, a_type, formID, formType, TESBoundObject, TESObjectREFR, GetBaseObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::_ptr, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::operator=: GUESS(low); the assignment has the same form as NiPointer::operator= in bscore/BSPointerHandleManagerInterface.h
// Function4db7e0, a_collidable, a_doorOut, a_formID, a_size, refCount, unk0C, unk10, unk00, unk18, unk1B, unk20, IsDoorReference, a_ref: GUESS(low)
// objectReference: GUESS(low); the community declares a member of this name in the reference data block, folded in here
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"

struct hkpCollidable;

enum class FormType : std::uint8_t
{
    Door = 0x1D,
};

class TESForm
{
public:
    // Gives the form id.
    std::uint32_t GetFormID() const { return formID; }

    // Tells whether the form is of a type.
    bool Is(FormType a_type) const { return formType == a_type; }

    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
    std::uint16_t unk18;        // 18
    FormType      formType;     // 1A
    std::uint8_t  unk1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class TESBoundObject : public TESForm
{
};

class TESObjectREFR : public TESForm
{
public:
    // Gives the base object, or null when there is none.
    TESBoundObject* GetBaseObject() const { return objectReference; }

    std::uint8_t    unk20[0x20];      // 20
    TESBoundObject* objectReference;  // 40
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");

namespace TESHavokUtilities
{
    TESObjectREFR* FindCollidableRef(const hkpCollidable& a_linkedCollidable);  // external: 0x404740
}

class PathingDoor
{
public:
    // Allocates from the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit PathingDoor(std::uint32_t a_formID);  // external: 0x4e0e00
    virtual ~PathingDoor();                        // 00

    long          refCount;     // 08
    std::uint32_t unk0C;        // 0C
    std::uint8_t  unk10[0x68];  // 10
};
static_assert(sizeof(PathingDoor) == 0x78, "PathingDoor size");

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
    bool Function4db7e0(const hkpCollidable& a_collidable, BSTSmartPointer<PathingDoor>& a_doorOut);  // compared: 0x4db7e0
};
