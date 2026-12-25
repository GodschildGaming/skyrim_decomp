// Source exposure: mixed (community headers; CrashLogger PDB names and layout; the pinned image listing and its RTTI).
// Code origin: written from the pinned image listing; the array that frees itself follows OwningArray_b7f410 (reconstruction/bshavok/hkpWorldOperationQueue_b7f410.h) in open pull request 4108 (commit 37670cbba4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraphData: STANDIN EXE_RTTI; the destructor stores the virtual table that carries this type; bshavok/hkbBehaviorGraphData_adce60.h has a view without members
// hkbBehaviorGraphData::~hkbBehaviorGraphData, attributeDefaults, variableInfos, characterPropertyInfos, eventInfos, variableInitialValues, stringData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk60: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a plain word there, the code frees an array of four-byte elements
// unk50: GUESS(low); CommonLibSSE-NG has an array of variable bounds here, the code frees four-byte elements, and the CrashLogger PDB gives the bounds eight bytes
// hkbVariableInfo, hkbEventInfo: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the code frees elements of the sizes the PDB gives
// unk00: GUESS(low)
// hkbVariableValueSet, hkbBehaviorGraphStringData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the destructor calls
// RemoveReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of hkReferencedObject there
// OwningRef_b005c0, object: STANDIN GUESS(low); stands for hkRefPtr, which the shared hkRefPtr.h declares without a destructor
// OwningArray_b005c0: STANDIN GUESS(low); stands for the Havok array that frees itself
// hkHeapArray, ClearAndDeallocate: from bshavok/hkHeapArray_b96a60.h, labelled there
// hkReferencedObjectInlineView: from bshavok/hkReferencedObjectInlineView.h, labelled there; stands for hkReferencedObject
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkReferencedObjectInlineView.h"

// A heap array that gives its storage back when it is destroyed.
template <class T>
class OwningArray_b005c0 : public hkHeapArray<T>
{
public:
    // Empties the array and hands the storage it owns back to the heap.
    ~OwningArray_b005c0() { this->ClearAndDeallocate(); }
};
static_assert(sizeof(OwningArray_b005c0<float>) == 0x10, "OwningArray_b005c0 size");

// A pointer that gives up its reference when it is destroyed.
template <class T>
class OwningRef_b005c0
{
public:
    // Gives up the reference, if there is one, and clears the pointer.
    ~OwningRef_b005c0()
    {
        if (object) {
            object->RemoveReference();
        }
        object = nullptr;
    }

    T* object;  // 00
};

struct hkbVariableInfo
{
    std::uint16_t unk00[3];  // 00
};
static_assert(sizeof(hkbVariableInfo) == 0x6, "hkbVariableInfo size");

struct hkbEventInfo
{
    std::uint32_t unk00;  // 00
};

class hkbVariableValueSet
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

class hkbBehaviorGraphStringData
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

// The variables, events and names that a behavior graph uses.
class hkbBehaviorGraphData : public hkReferencedObjectInlineView
{
public:
    // Gives up the initial values, then destroys the members, last one first.
    ~hkbBehaviorGraphData() override;  // compared: 0xb005c0

    OwningArray_b005c0<float>                    attributeDefaults;       // 10
    OwningArray_b005c0<hkbVariableInfo>          variableInfos;           // 20
    OwningArray_b005c0<hkbVariableInfo>          characterPropertyInfos;  // 30
    OwningArray_b005c0<hkbEventInfo>             eventInfos;              // 40
    OwningArray_b005c0<std::uint32_t>            unk50;                   // 50
    OwningArray_b005c0<std::uint32_t>            unk60;                   // 60
    hkbVariableValueSet*                         variableInitialValues;   // 70
    OwningRef_b005c0<hkbBehaviorGraphStringData> stringData;              // 78
};
static_assert(offsetof(hkbBehaviorGraphData, variableInfos) == 0x20, "hkbBehaviorGraphData::variableInfos offset");
static_assert(offsetof(hkbBehaviorGraphData, unk60) == 0x60, "hkbBehaviorGraphData::unk60 offset");
static_assert(offsetof(hkbBehaviorGraphData, variableInitialValues) == 0x70, "hkbBehaviorGraphData::variableInitialValues offset");
static_assert(offsetof(hkbBehaviorGraphData, stringData) == 0x78, "hkbBehaviorGraphData::stringData offset");
static_assert(sizeof(hkbBehaviorGraphData) == 0x80, "hkbBehaviorGraphData size");
