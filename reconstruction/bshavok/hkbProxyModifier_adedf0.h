// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; through hkBool.h, momusdigital sibling declarations).
// Code origin: adapted from the project's unit at 0xadda00: source copied, class replaced, one member added.
// SPDX-License-Identifier: CC0-1.0
// hkbProxyModifier_adedf0: EXE_RTTI STANDIN; a view of hkbProxyModifier straight on its node base, without the bases between them
// hkbProxyModifier_adedf0::FinishLoadedObject, a_object, a_finishing: GUESS(low); named for what the body does
// hkbBindable_adedf0, hkbNode_adedf0: EXE_RTTI STANDIN; views of hkbBindable and hkbNode
// variableBindingSet, cachedBindables, areBindablesCached, userData, name, id, cloneState: CRASHLOGGER_PDB(59818@2026.10.24)
// EmptyPtr_adedf0, _ptr, unk48, unkF8, unk100: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkbNode.h"

// The bindable base whose flag is Havok's own one-byte boolean; the shared hkbBindable has a plain one.
class hkbBindable_adedf0 : public hkReferencedObject
{
public:
    hkbBindable_adedf0(hkFinishLoadedObjectFlag a_flag)
        : hkReferencedObject(a_flag)
        , areBindablesCached(false)
    {
    }

    void*                      variableBindingSet;  // 10
    hkbBindable::BindableArray cachedBindables;     // 18
    hkBool                     areBindablesCached;  // 28
};

class hkbNode_adedf0 : public hkbBindable_adedf0
{
public:
    hkbNode_adedf0(hkFinishLoadedObjectFlag a_flag)
        : hkbBindable_adedf0(a_flag)
        , name(a_flag)
        , id(-1)
    {
    }

    std::uint64_t userData;    // 30
    hkStringPtr   name;        // 38
    std::int16_t  id;          // 40
    std::uint8_t  cloneState;  // 42
};
static_assert(sizeof(hkbNode_adedf0) == 0x48, "hkbNode_adedf0 size");

// A counted pointer that starts empty.
struct EmptyPtr_adedf0
{
    EmptyPtr_adedf0()
        : _ptr(nullptr)
    {
    }

    void* _ptr;  // 00
};

// The shared hkbProxyModifier hides the pointer that the loaded-object constructor clears.
class hkbProxyModifier_adedf0 : public hkbNode_adedf0
{
public:
    hkbProxyModifier_adedf0(hkFinishLoadedObjectFlag a_flag)
        : hkbNode_adedf0(a_flag)
    {
    }

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xadedf0

    std::uint8_t unk48[0xB0];   // 48
    EmptyPtr_adedf0 unkF8;      // F8
    std::uint8_t unk100[0x20];  // 100
};
static_assert(offsetof(hkbProxyModifier_adedf0, unkF8) == 0xF8, "hkbProxyModifier_adedf0::unkF8 offset");
static_assert(sizeof(hkbProxyModifier_adedf0) == 0x120, "hkbProxyModifier_adedf0 size");
