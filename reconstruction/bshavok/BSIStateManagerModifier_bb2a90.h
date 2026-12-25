// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; the class views follow the merged bshavok/hkbNode.h and unmapped/support/BSBoneSwitchGeneratorBoneData_bb3990.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// BSIStateManagerModifier_bb2a90, BSIStateManagerStateListener_bb2a90, hkbModifier_bb2a90, hkbNode_bb2a90, hkbBindable_bb2a90: STANDIN EXE_RTTI; the classes of the image without the suffix. The merged headers of these classes build on hkbNode.h, which declares no inline destructors and cannot be included beside hkReferencedObjectInlineView.h
// Stringaa77d0, Stringaa77d0::text, OwnedArraybb2a90, ClearedReferencebb2a90, ClearedReferencebb2a90::ptr, Sharedbb2a90: GUESS(low) STANDIN
// Sharedbb2a90::RemoveReference, variableBindingSet, cachedBindables, areBindablesCached, userData, name, id, cloneState: CRASHLOGGER_PDB(59818@2026.10.24)
// unk48, unk50, unk58, modifier, listener, Elementbb2a90, unk00, unk08: GUESS(low)
// hkHeapArray, ClearAndDeallocate: from bshavok/hkHeapArray_b96a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkReferencedObjectInlineView.h"

// An object its holder releases.
class Sharedbb2a90
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

// Releases its object on destruction and forgets it.
class ClearedReferencebb2a90
{
public:
    ~ClearedReferencebb2a90()
    {
        if (ptr) {
            ptr->RemoveReference();
        }
        ptr = nullptr;
    }

    Sharedbb2a90* ptr;  // 00
};

// A string member destroyed out of line; only its pointer is declared.
class Stringaa77d0
{
public:
    ~Stringaa77d0();  // callee at 0xaa77d0

    char* text;  // 00
};

// An array that gives its storage back when it goes.
template <class T>
class OwnedArraybb2a90 : public hkHeapArray<T>
{
public:
    ~OwnedArraybb2a90() { this->ClearAndDeallocate(); }
};

// An element of the two arrays; only its size is known.
struct Elementbb2a90
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class hkbBindable_bb2a90 : public hkReferencedObjectInlineView
{
public:
    // Gives the array back, then releases the binding set.
    ~hkbBindable_bb2a90() override = default;  // compared: 0xad1a70

    ClearedReferencebb2a90  variableBindingSet;  // 10
    OwnedArraybb2a90<Elementbb2a90> cachedBindables;     // 18
    bool                    areBindablesCached;  // 28
};
static_assert(sizeof(hkbBindable_bb2a90) == 0x30, "hkbBindable size");

class hkbNode_bb2a90 : public hkbBindable_bb2a90
{
public:
    ~hkbNode_bb2a90() override = default;

    std::uint64_t userData;    // 30
    Stringaa77d0  name;        // 38
    std::int16_t  id;          // 40
    std::uint8_t  cloneState;  // 42
};
static_assert(sizeof(hkbNode_bb2a90) == 0x48, "hkbNode size");

class hkbModifier_bb2a90 : public hkbNode_bb2a90
{
public:
    ~hkbModifier_bb2a90() override = default;

    std::uint8_t unk48;  // 48
};
static_assert(sizeof(hkbModifier_bb2a90) == 0x50, "hkbModifier size");

class BSIStateManagerModifier_bb2a90;

class BSIStateManagerStateListener_bb2a90 : public hkReferencedObjectInlineView
{
public:
    ~BSIStateManagerStateListener_bb2a90() override = default;

    BSIStateManagerModifier_bb2a90* modifier;  // 10
};
static_assert(sizeof(BSIStateManagerStateListener_bb2a90) == 0x18, "BSIStateManagerStateListener size");

class BSIStateManagerModifier_bb2a90 : public hkbModifier_bb2a90
{
public:
    // Destroys the listener, the array and the node's name, then hands over to hkbBindable.
    ~BSIStateManagerModifier_bb2a90() override;  // compared: 0xbb2a90

    std::uint32_t                       unk50;     // 50
    OwnedArraybb2a90<Elementbb2a90> unk58;     // 58
    BSIStateManagerStateListener_bb2a90 listener;  // 68
};
static_assert(offsetof(BSIStateManagerModifier_bb2a90, listener) == 0x68, "listener offset");
static_assert(sizeof(BSIStateManagerModifier_bb2a90) == 0x80, "BSIStateManagerModifier size");
