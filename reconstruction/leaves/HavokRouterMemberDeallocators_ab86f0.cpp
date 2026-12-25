// Source exposure: mixed (the pinned image listing and RTTI; CrashLogger PDB boundaries; CommonLibSSE-NG declarations; meh321 Address Library names).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: original custom-allocator deleting-destructor template (Havok compiler).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// The recipe is the one of the merged HavokRouterArrayTeardownDeallocators unit, whose helpers this unit uses.
// Names as labelled in the header.
// Adapted bodies: none
// 0xab86f0 HavokRouterMemberDeallocators::Delete_hkSocket
// CI hash: 0xab86f0 ?Delete_hkSocket@HavokRouterMemberDeallocators@@SAPEAXPEAUhkSocketLayout@@I@Z
// 0xae1ff0 HavokRouterMemberDeallocators::Delete_hkbBoneIndexArray
// CI hash: 0xae1ff0 ?Delete_hkbBoneIndexArray@HavokRouterMemberDeallocators@@SAPEAXPEAUhkbBoneIndexArrayLayout@@I@Z
// 0xae20b0 HavokRouterMemberDeallocators::Delete_hkbBoneWeightArray
// CI hash: 0xae20b0 ?Delete_hkbBoneWeightArray@HavokRouterMemberDeallocators@@SAPEAXPEAUhkbBoneWeightArrayLayout@@I@Z
// 0xae2ec0 HavokRouterMemberDeallocators::Delete_hkbEvaluateExpressionModifierInternalState
// CI hash: 0xae2ec0 ?Delete_hkbEvaluateExpressionModifierInternalState@HavokRouterMemberDeallocators@@SAPEAXPEAUhkbEvaluateExpressionModifierInternalStateLayout@@I@Z
// 0xae3440 HavokRouterMemberDeallocators::Delete_hkbEventsFromRangeModifierInternalState
// CI hash: 0xae3440 ?Delete_hkbEventsFromRangeModifierInternalState@HavokRouterMemberDeallocators@@SAPEAXPEAUhkbEventsFromRangeModifierInternalStateLayout@@I@Z
// 0xb27c40 HavokRouterMemberDeallocators::Delete_hkbClosestLocalFrameCollector
// CI hash: 0xb27c40 ?Delete_hkbClosestLocalFrameCollector@HavokRouterMemberDeallocators@@SAPEAXPEAUhkbClosestLocalFrameCollectorLayout@@I@Z
// 0xb5cb50 HavokRouterMemberDeallocators::Delete_hkpNullContactMgrFactory
// CI hash: 0xb5cb50 ?Delete_hkpNullContactMgrFactory@HavokRouterMemberDeallocators@@SAPEAXPEAUhkpNullContactMgrFactoryLayout@@I@Z
#include "HavokRouterMemberDeallocators_ab86f0.h"

// guess: scalar deleting destructor of hkSocket; ends the embedded objects at +0x28 and +0x10, runs the hkBaseObject destructor, then frees the object if asked.
void* HavokRouterMemberDeallocators::Delete_hkSocket(hkSocketLayout* object, unsigned int flags)
{
    object->object28.hkBaseObject::~hkBaseObject();
    object->object10.hkBaseObject::~hkBaseObject();
    object->hkBaseObject::~hkBaseObject();
    FreeTeardownStorage(object, flags);
    return object;
}

// guess: scalar deleting destructor of hkbBoneIndexArray; releases the array at +0x30, runs a cleanup on the whole object, then frees the object if asked.
void* HavokRouterMemberDeallocators::Delete_hkbBoneIndexArray(hkbBoneIndexArrayLayout* object, unsigned int flags)
{
    ReleaseArray(object->array30, &ContainerAllocator20bce08);
    hkbBindable_Destroy(object);
    FreeTeardownStorage(object, flags);
    return object;
}

// guess: scalar deleting destructor of hkbBoneWeightArray; releases the array at +0x30, runs a cleanup on the whole object, then frees the object if asked.
void* HavokRouterMemberDeallocators::Delete_hkbBoneWeightArray(hkbBoneWeightArrayLayout* object, unsigned int flags)
{
    ReleaseArray(object->array30, &ContainerAllocator20bce08);
    hkbBindable_Destroy(object);
    FreeTeardownStorage(object, flags);
    return object;
}

// guess: scalar deleting destructor of hkbEvaluateExpressionModifierInternalState; releases the array at +0x10, runs the hkBaseObject destructor, then frees the object if asked.
void* HavokRouterMemberDeallocators::Delete_hkbEvaluateExpressionModifierInternalState(hkbEvaluateExpressionModifierInternalStateLayout* object, unsigned int flags)
{
    ReleaseArray(object->array10, &ContainerAllocator20bce08);
    object->hkBaseObject::~hkBaseObject();
    FreeTeardownStorage(object, flags);
    return object;
}

// guess: scalar deleting destructor of hkbEventsFromRangeModifierInternalState; releases the array at +0x10, runs the hkBaseObject destructor, then frees the object if asked.
void* HavokRouterMemberDeallocators::Delete_hkbEventsFromRangeModifierInternalState(hkbEventsFromRangeModifierInternalStateLayout* object, unsigned int flags)
{
    ReleaseArray(object->array10, &ContainerAllocator20bce08);
    object->hkBaseObject::~hkBaseObject();
    FreeTeardownStorage(object, flags);
    return object;
}

// guess: scalar deleting destructor of hkbClosestLocalFrameCollector; ends the embedded objects at +0x48 and +0x10, runs the hkBaseObject destructor, then frees the object if asked.
void* HavokRouterMemberDeallocators::Delete_hkbClosestLocalFrameCollector(hkbClosestLocalFrameCollectorLayout* object, unsigned int flags)
{
    object->object48.hkBaseObject::~hkBaseObject();
    object->object10.hkBaseObject::~hkBaseObject();
    object->hkBaseObject::~hkBaseObject();
    FreeTeardownStorage(object, flags);
    return object;
}

// guess: scalar deleting destructor of hkpNullContactMgrFactory; ends the embedded object at +0x10, runs the hkBaseObject destructor, then frees the object if asked.
void* HavokRouterMemberDeallocators::Delete_hkpNullContactMgrFactory(hkpNullContactMgrFactoryLayout* object, unsigned int flags)
{
    object->object10.hkBaseObject::~hkBaseObject();
    object->hkBaseObject::~hkBaseObject();
    FreeTeardownStorage(object, flags);
    return object;
}
