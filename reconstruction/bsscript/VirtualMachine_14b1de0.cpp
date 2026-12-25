// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14b1de0 BSScript::Internal::VirtualMachine::CreateArray2
// CI hash: 0x14b1de0 ?CreateArray2@VirtualMachine@Internal@BSScript@@UEAA_NW4RawType@TypeInfo@3@AEBVBSFixedString@@IAEAV?$BSTSmartPointer@VArray@BSScript@@@@@Z
// 0x14b1f00 BSScript::Internal::VirtualMachine::CreateArray1
// CI hash: 0x14b1f00 ?CreateArray1@VirtualMachine@Internal@BSScript@@UEAA_NAEBVTypeInfo@3@IAEAV?$BSTSmartPointer@VArray@BSScript@@@@@Z
// 0x14bd670 BSScript::Internal::VirtualMachine::CreateArrayInternal
// CI hash: 0x14bd670 ?CreateArrayInternal@VirtualMachine@Internal@BSScript@@QEAA_NAEBVTypeInfo@3@IAEAV?$BSTSmartPointer@VArray@BSScript@@@@@Z
// Adapted bodies: through the included headers BSTSmartPointer (:8, :13, :42, :59, :66, :107, :113, :166 and :178 of include/RE/B/BSTSmartPointer.h; an assignment and a reset share the new object before the old one is let go); BSIntrusiveRefCounted::IncRef and DecRef (include/RE/B/BSIntrusiveRefCounted.h:13 and :19); BSSpinLock::Unlock, BSSpinLockGuard (src/RE/B/BSAtomic.cpp:54, :103 and :109); TypeInfo constructor, IsArray and IsLiteralArray (src/RE/T/TypeInfo.cpp:12, :101 and :121); BSTArray::push_back (include/RE/B/BSTArray.h:541) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#include "VirtualMachine_14b1de0.h"

namespace BSScript
{
namespace Internal
{
// Makes an array for a plain type, or for a script class given by name.
bool VirtualMachine::CreateArray2(TypeInfo::RawType a_typeID, const BSFixedString& a_className, std::uint32_t a_size, BSTSmartPointer<Array>& a_arrayPtr)
{
    TypeInfo elementType(a_typeID);
    bool known = true;
    if (a_typeID == TypeInfo::kObject) {
        BSTSmartPointer<ObjectTypeInfo> objectType;
        known = GetScriptObjectType1(a_className, objectType) && objectType;
        if (known) {
            elementType.object = objectType.get();
        }
    }
    if (known) {
        BSSpinLockGuard guard(arraysLock);
        known = CreateArrayInternal(elementType, a_size, a_arrayPtr);
    }
    return known;
}

// Makes an array for the element type of an array type; another type is the element type itself.
bool VirtualMachine::CreateArray1(const TypeInfo& a_typeInfo, std::uint32_t a_size, BSTSmartPointer<Array>& a_arrayPtr)
{
    BSSpinLockGuard guard(arraysLock);
    TypeInfo elementType(a_typeInfo);
    if (elementType.IsArray()) {
        elementType.SetToElementType();
    }
    return CreateArrayInternal(elementType, a_size, a_arrayPtr);
}

// Makes an array and keeps it with the others. The caller holds the lock of the arrays.
bool VirtualMachine::CreateArrayInternal(const TypeInfo& a_elementType, std::uint32_t a_size, BSTSmartPointer<Array>& a_arrayPtr)
{
    AutoMemContext context(kScriptValueContext);
    a_arrayPtr.reset();
    bool created = true;
    a_arrayPtr.reset(new (a_size) Array(a_elementType, a_size));
    if (a_arrayPtr) {
        arrays.push_back(a_arrayPtr);
    } else {
        created = false;
    }
    return created;
}
}
}
