// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; Fallout 4 PDB names and the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_e_f5.cpp:8
// ObjectListItem, IAIWorldLocationHandle, IPackageData: EXE_RTTI
// a_context: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAIWorldLocation, AIWorldLocationContext, AllocateLocation, hRef, pObject, iAmount, uiAcquireType, fSortDist, fRadius, rUser, TESObjectREFR::GetRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Refr450e00, CountedRef450e00, HandleRef450e00, HandleManager450e00, m_pObject, g_minLocationRadius, a_object, a_handle, a_smartPointerOut, kActorCharacter: GUESS(low) STANDIN; the reference class is the game's TESObjectREFR
// BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSPointerHandleManagerInterface::GetSmartPointer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CreateRefLocation448940, a_ref, a_radius: GUESS(low); the name of the merged unit BGSPackageDataRefOLD_44dba0.h
// AutoMemContext, TESForm, BSHandleRefObject, BSPointerHandle, Setting450e00: declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bsmain/Setting450e00.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSPointerHandleSmartPointer.h"

// A placed reference, reduced to its two bases and what the location needs.
class Refr450e00 : public TESForm, public BSHandleRefObject
{
public:
    // Adds one reference; the count is shared across threads.
    void IncRefCount() { _InterlockedIncrement(&refCount); }

    float GetRadius() const;  // callee at 0x2ffd70
};
static_assert(sizeof(Refr450e00) == 0x30, "Refr450e00 size");

// Holds one reference to a placed reference: taken from a handle lookup, or added to a plain pointer.
template <class T>
class CountedRef450e00
{
public:
    CountedRef450e00() : m_pObject(nullptr) {}
    explicit CountedRef450e00(T* a_object) : m_pObject(a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
    }
    CountedRef450e00(const CountedRef450e00&) = delete;
    CountedRef450e00& operator=(const CountedRef450e00&) = delete;
    ~CountedRef450e00()
    {
        if (m_pObject) {
            m_pObject->DecRefCount();
        }
    }

    explicit operator bool() const { return m_pObject != nullptr; }
    T* operator->() const { return m_pObject; }
    T* get() const { return m_pObject; }

private:
    T* m_pObject;  // 00
};

// Finds the object a handle names.
class HandleManager450e00
{
public:
    static bool GetSmartPointer(const BSPointerHandle<Refr450e00>& a_handle, CountedRef450e00<Refr450e00>& a_smartPointerOut);  // callee at 0x17ed00
};

// Holds the reference a handle names; empty when the handle is stale.
class HandleRef450e00 : public CountedRef450e00<Refr450e00>
{
public:
    explicit HandleRef450e00(const BSPointerHandle<Refr450e00>& a_handle) { HandleManager450e00::GetSmartPointer(a_handle, *this); }
};

class IAIWorldLocation;

// Whom a location is built for.
class AIWorldLocationContext
{
public:
    Refr450e00& rUser;  // 00
};

// Builds a location of the given radius around a reference.
const IAIWorldLocation* CreateRefLocation448940(const CountedRef450e00<Refr450e00>& a_ref, float a_radius);  // callee at 0x448940

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle();                                                              // 00
    virtual const IAIWorldLocation* AllocateLocation(AIWorldLocationContext& a_context) const = 0;  // 01
};

class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

class TESBoundObject;

// One entry of a package's object list: a reference by handle, or an object.
class ObjectListItem : public IAIWorldLocationHandle, public IPackageData
{
public:
    const IAIWorldLocation* AllocateLocation(AIWorldLocationContext& a_context) const override;  // 01

    BSPointerHandle<Refr450e00> hRef;           // 10
    TESBoundObject*             pObject;        // 18
    std::int32_t                iAmount;        // 20
    std::uint32_t               uiAcquireType;  // 24
    float                       fSortDist;      // 28
    float                       fRadius;        // 2C
};
static_assert(offsetof(ObjectListItem, hRef) == 0x10, "ObjectListItem handle offset");
static_assert(offsetof(ObjectListItem, fRadius) == 0x2C, "ObjectListItem radius offset");

// The form type of a placed actor.
constexpr std::uint8_t kActorCharacter = 0x3E;

// The game setting with the smallest radius of a location around an object.
extern Setting450e00 g_minLocationRadius;  // data at 0x20a0278
