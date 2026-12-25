// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing and RTTI; CrashLogger PDB boundaries; CommonLibSSE-NG declarations; meh321 Address Library names).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original custom-allocator deleting-destructor template (Havok compiler).
// HavokRouterMemberDeallocators, Delete_ method prefix, Layout suffix, object, flags: GUESS(low) STANDIN; each layout is a partial view, original ownership unknown
// hkSocketLayout, hkbClosestLocalFrameCollectorLayout, hkpNullContactMgrFactoryLayout, hkbBoneIndexArrayLayout, hkbBoneWeightArrayLayout: EXE_RTTI STANDIN
// hkbEvaluateExpressionModifierInternalStateLayout, hkbEventsFromRangeModifierInternalStateLayout: EXE_RTTI STANDIN
// object10, object28, object48, array10, array30, unk10, unk20, unk38, unk58: GUESS(low); only the table stores and the element sizes are known
// hkReferencedObject, hkBaseObject: from bshavok/hkReferencedObject_aa26b0.h, labelled there
// hkArray: from bshavok/hkArray.h, labelled there
// ReleaseArray, FreeTeardownStorage, hkbBindable_Destroy: from HavokRouterArrayTeardownDeallocators.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "HavokRouterArrayTeardownDeallocators.h"

// guess: partial layout of hkSocket.
struct hkSocketLayout : hkReferencedObject
{
    hkReferencedObject object10;
    unsigned char unk20[0x8];
    hkReferencedObject object28;
    unsigned char unk38[0x8];
};
static_assert(offsetof(hkSocketLayout, object10) == 0x10, "hkSocketLayout::object10");
static_assert(offsetof(hkSocketLayout, object28) == 0x28, "hkSocketLayout::object28");
static_assert(sizeof(hkSocketLayout) == 0x40, "hkSocketLayout size");

// guess: partial layout of hkbBoneIndexArray.
struct hkbBoneIndexArrayLayout : hkReferencedObject
{
    unsigned char unk10[0x20];
    hkArray<std::int16_t> array30;
};
static_assert(offsetof(hkbBoneIndexArrayLayout, array30) == 0x30, "hkbBoneIndexArrayLayout::array30");
static_assert(sizeof(hkbBoneIndexArrayLayout) == 0x40, "hkbBoneIndexArrayLayout size");

// guess: partial layout of hkbBoneWeightArray.
struct hkbBoneWeightArrayLayout : hkReferencedObject
{
    unsigned char unk10[0x20];
    hkArray<float> array30;
};
static_assert(offsetof(hkbBoneWeightArrayLayout, array30) == 0x30, "hkbBoneWeightArrayLayout::array30");
static_assert(sizeof(hkbBoneWeightArrayLayout) == 0x40, "hkbBoneWeightArrayLayout size");

// guess: partial layout of hkbEvaluateExpressionModifierInternalState.
struct hkbEvaluateExpressionModifierInternalStateLayout : hkReferencedObject
{
    hkArray<std::int16_t> array10;
};
static_assert(offsetof(hkbEvaluateExpressionModifierInternalStateLayout, array10) == 0x10, "hkbEvaluateExpressionModifierInternalStateLayout::array10");
static_assert(sizeof(hkbEvaluateExpressionModifierInternalStateLayout) == 0x20, "hkbEvaluateExpressionModifierInternalStateLayout size");

// guess: partial layout of hkbEventsFromRangeModifierInternalState.
struct hkbEventsFromRangeModifierInternalStateLayout : hkReferencedObject
{
    hkArray<std::int8_t> array10;
};
static_assert(offsetof(hkbEventsFromRangeModifierInternalStateLayout, array10) == 0x10, "hkbEventsFromRangeModifierInternalStateLayout::array10");
static_assert(sizeof(hkbEventsFromRangeModifierInternalStateLayout) == 0x20, "hkbEventsFromRangeModifierInternalStateLayout size");

// guess: partial layout of hkbClosestLocalFrameCollector.
struct hkbClosestLocalFrameCollectorLayout : hkReferencedObject
{
    hkReferencedObject object10;
    unsigned char unk20[0x28];
    hkReferencedObject object48;
    unsigned char unk58[0x38];
};
static_assert(offsetof(hkbClosestLocalFrameCollectorLayout, object10) == 0x10, "hkbClosestLocalFrameCollectorLayout::object10");
static_assert(offsetof(hkbClosestLocalFrameCollectorLayout, object48) == 0x48, "hkbClosestLocalFrameCollectorLayout::object48");
static_assert(sizeof(hkbClosestLocalFrameCollectorLayout) == 0x90, "hkbClosestLocalFrameCollectorLayout size");

// guess: partial layout of hkpNullContactMgrFactory.
struct hkpNullContactMgrFactoryLayout : hkReferencedObject
{
    hkReferencedObject object10;
    unsigned char unk20[0x8];
};
static_assert(offsetof(hkpNullContactMgrFactoryLayout, object10) == 0x10, "hkpNullContactMgrFactoryLayout::object10");
static_assert(sizeof(hkpNullContactMgrFactoryLayout) == 0x28, "hkpNullContactMgrFactoryLayout size");

struct HavokRouterMemberDeallocators
{
    static void* Delete_hkSocket(hkSocketLayout* object, unsigned int flags);
    static void* Delete_hkbBoneIndexArray(hkbBoneIndexArrayLayout* object, unsigned int flags);
    static void* Delete_hkbBoneWeightArray(hkbBoneWeightArrayLayout* object, unsigned int flags);
    static void* Delete_hkbEvaluateExpressionModifierInternalState(hkbEvaluateExpressionModifierInternalStateLayout* object, unsigned int flags);
    static void* Delete_hkbEventsFromRangeModifierInternalState(hkbEventsFromRangeModifierInternalStateLayout* object, unsigned int flags);
    static void* Delete_hkbClosestLocalFrameCollector(hkbClosestLocalFrameCollectorLayout* object, unsigned int flags);
    static void* Delete_hkpNullContactMgrFactory(hkpNullContactMgrFactoryLayout* object, unsigned int flags);
};
