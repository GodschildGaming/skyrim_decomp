// Source exposure: mixed (pinned image listing and its RTTI; CrashLogger PDB layouts; CommonLibSSE-NG declarations).
// Code origin: original reconstruction written from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbNode, hkbBindable, hkReferencedObject, hkBaseObject, hkStringPtr, _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, only what the constructors of a new node touch
// memSizeAndFlags, referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// variableBindingSet, cachedBindables, areBindablesCached, userData, name, id, cloneState: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbModifier: EXE_RTTI
// hkString, memCpy, addReference, enable, a_other, a_string, a_rhs, a_dst, a_src, a_numBytes: GUESS(low); the string class and its copy are called through forwards at 0xaa76c0, 0xaa77f0, 0xaa76e0 and 0xaa5f70, the reference count at 0xaa26b0
// The constructors of a new behavior node, inline down to hkReferencedObject. hkbNode.h has the ones that
// rebuild a loaded node in place; a unit includes one of the two headers.
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkVector4_b06940.h"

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

    // Havok is built without exceptions.
    void addReference() const noexcept;

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkStringPtr
{
public:
    // Havok is built without exceptions.
    hkStringPtr() noexcept;
    hkStringPtr(const char* a_string) noexcept;
    hkStringPtr(const hkStringPtr& a_rhs) noexcept;

    hkStringPtr& operator=(const char* a_string);  // callee at 0xaa77f0

    const char* _data;  // 00
};

namespace hkString
{
    // Copies plain bytes; Havok is built without exceptions.
    void memCpy(void* a_dst, const void* a_src, int a_numBytes) noexcept;
}

class hkbBindable : public hkReferencedObject
{
public:
    hkbBindable() :
        areBindablesCached(false)
    {}

    hkRefPtr<void> variableBindingSet;  // 10
    hkArray<void*> cachedBindables;     // 18
    bool           areBindablesCached;  // 28
};
static_assert(sizeof(hkbBindable) == 0x30, "hkbBindable size");

class hkbNode : public hkbBindable
{
public:
    hkbNode() :
        userData(0),
        id(-1),
        cloneState(0)
    {}
    // Havok is built without exceptions.
    hkbNode(const hkbNode& a_other) noexcept;
    ~hkbNode() override;

    std::uint64_t userData;    // 30
    hkStringPtr   name;        // 38
    std::int16_t  id;          // 40
    hkEnum8       cloneState;  // 42
};
static_assert(sizeof(hkbNode) == 0x48, "hkbNode size");

// A node that changes a pose; it can be switched off.
class hkbModifier : public hkbNode
{
public:
    hkbModifier() :
        enable(true)
    {}
    // Havok is built without exceptions.
    hkbModifier(const hkbModifier& a_other) noexcept :
        hkbNode(a_other),
        enable(a_other.enable)
    {}
    ~hkbModifier() override;

    hkBool enable;  // 48
};
static_assert(sizeof(hkbModifier) == 0x50, "hkbModifier size");
