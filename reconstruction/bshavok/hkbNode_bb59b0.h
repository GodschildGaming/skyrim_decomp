// Source exposure: mixed (pinned image listing and its RTTI; community declarations; CrashLogger PDB names and layouts, through the merged hkbNode.h).
// Code origin: declarations and constructors after the merged bshavok/hkbNode.h; the default constructors are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbNode, hkbBindable, hkReferencedObject, hkBaseObject, hkStringPtr, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, only what these constructors touch
// variableBindingSet, cachedBindables, areBindablesCached, userData, name, id, cloneState: CRASHLOGGER_PDB(59818@2026.10.24)
// memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkFinishLoadedObjectFlag, finishing: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// The constructors that take a hkFinishLoadedObjectFlag rebuild a node loaded from a packfile in place and keep the loaded data.
// hkEnum, value, CloneState, kDefault: GUESS(low)
// hkbModifier: EXE_RTTI
// enable: CRASHLOGGER_PDB(59818@2026.10.24)
// A view for the behaviour modifiers whose constructors need areBindablesCached as Havok's own boolean:
// the merged hkbNode.h has a plain bool there, and it has no default constructors.
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"

struct hkFinishLoadedObjectFlag
{
    std::int32_t finishing{ 0 };
};

class hkBaseObject
{
public:
    virtual ~hkBaseObject();
};

class hkReferencedObject : public hkBaseObject
{
public:
    // A new object is untagged (size 0xFFFF) and holds one reference.
    hkReferencedObject() :
        memSizeAndFlags(0xFFFF),
        referenceCount(1)
    {}
    hkReferencedObject(hkFinishLoadedObjectFlag a_flag) { static_cast<void>(a_flag); }

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};

class hkStringPtr
{
public:
    // Havok is built without exceptions.
    hkStringPtr() noexcept;  // callee at 0xaa76c0, declared only
    hkStringPtr(hkFinishLoadedObjectFlag a_flag) noexcept;  // callee at 0xaa77c0, declared only

    char* _data;  // 00
};

class hkbBindable : public hkReferencedObject
{
public:
    hkbBindable() :
        variableBindingSet(nullptr)
    {
        areBindablesCached = false;
    }
    hkbBindable(hkFinishLoadedObjectFlag a_flag) :
        hkReferencedObject(a_flag)
    {
        areBindablesCached = false;
    }

    struct BindableArray
    {
        void**       data = nullptr;
        std::int32_t size = 0;
        std::int32_t capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
    };

    void*         variableBindingSet;  // 10
    BindableArray cachedBindables;     // 18
    hkBool        areBindablesCached;  // 28
};

// Havok's enumeration member: it stores the enumerator in a smaller integer type.
template <class Enum, class Storage>
struct hkEnum
{
    hkEnum() {}
    hkEnum(Enum a_value) : value(static_cast<Storage>(a_value)) {}

    Storage value;  // 00
};

class hkbNode : public hkbBindable
{
public:
    enum class CloneState
    {
        kDefault = 0
    };

    hkbNode() :
        userData(0),
        id(-1),
        cloneState(CloneState::kDefault)
    {}
    hkbNode(hkFinishLoadedObjectFlag a_flag) :
        hkbBindable(a_flag),
        name(a_flag),
        id(-1)
    {}
    ~hkbNode() override;

    std::uint64_t userData;    // 30
    hkStringPtr   name;        // 38
    // guess: signed, although CommonLibSSE-NG and the PDB type say unsigned 16-bit; -1 means no id.
    std::int16_t  id;          // 40
    hkEnum<CloneState, std::int8_t> cloneState;  // 42
};
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");

class hkbModifier : public hkbNode
{
public:
    hkbModifier() :
        enable(true)
    {}
    hkbModifier(hkFinishLoadedObjectFlag a_flag) :
        hkbNode(a_flag)
    {}

    hkBool enable;  // 48
};
static_assert(sizeof(hkbModifier) == 0x50, "hkbModifier size");
