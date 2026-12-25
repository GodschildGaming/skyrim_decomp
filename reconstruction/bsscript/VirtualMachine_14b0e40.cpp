// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources; sibling sources cited for a resemblance only).
// Code origin: original reconstruction; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14b0e40 BSScript::Internal::VirtualMachine::GetScriptObjectType2
// CI hash: 0x14b0e40 ?GetScriptObjectType2@VirtualMachine@Internal@BSScript@@UEAA_NIAEAV?$BSTSmartPointer@VObjectTypeInfo@BSScript@@@@@Z
// 0x14b1050 BSScript::Internal::VirtualMachine::GetScriptObjectTypeNoLoad2
// CI hash: 0x14b1050 ?GetScriptObjectTypeNoLoad2@VirtualMachine@Internal@BSScript@@UEBA_NIAEAV?$BSTSmartPointer@VObjectTypeInfo@BSScript@@@@@Z
// 0x14b11e0 BSScript::Internal::VirtualMachine::GetScriptObjectTypeNoLoad1
// CI hash: 0x14b11e0 ?GetScriptObjectTypeNoLoad1@VirtualMachine@Internal@BSScript@@UEBA_NAEBVBSFixedString@@AEAV?$BSTSmartPointer@VObjectTypeInfo@BSScript@@@@@Z
// 0x14b4e00 BSScript::Internal::VirtualMachine::TypeCanBeBound
// CI hash: 0x14b4e00 ?TypeCanBeBound@VirtualMachine@Internal@BSScript@@UEAA_NAEBVBSFixedString@@_K@Z
// 0x14b4fb0 BSScript::Internal::VirtualMachine::BindObject
// CI hash: 0x14b4fb0 ?BindObject@VirtualMachine@Internal@BSScript@@UEAAXAEAV?$BSTSmartPointer@VObject@BSScript@@@@_K_N@Z
// 0x14b95c0 BSScript::Internal::VirtualMachine::FindFunction
// CI hash: 0x14b95c0 ?FindFunction@VirtualMachine@Internal@BSScript@@QEAA_NPEBD0AEAV?$BSTSmartPointer@VObjectTypeInfo@BSScript@@@@AEAV?$BSTSmartPointer@VIFunction@BSScript@@@@@Z
// 0x14b9750 BSScript::Internal::VirtualMachine::FindMemberFunction
// CI hash: 0x14b9750 ?FindMemberFunction@VirtualMachine@Internal@BSScript@@QEAA_NAEBV?$BSTSmartPointer@VObjectTypeInfo@BSScript@@@@AEBVBSFixedString@@1AEAV4@AEAV?$BSTSmartPointer@VIFunction@BSScript@@@@@Z
// Adapted bodies: through the included headers BSTSmartPointer (:8, :13, :42, :59, :66, :107, :113, :166 and :178 of include/RE/B/BSTSmartPointer.h; an assignment and a reset share the new object before the old one is let go); BSIntrusiveRefCounted::IncRef and DecRef (include/RE/B/BSIntrusiveRefCounted.h:13 and :19); BSSpinLock::Unlock, BSSpinLockGuard (src/RE/B/BSAtomic.cpp:54, :103 and :109); BSTScatterTable::do_find (include/RE/B/BSTHashMap.h:432) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142730000_7_f4.cpp:156 resembles VirtualMachine::TypeCanBeBound, :364 resembles VirtualMachine::BindObject (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "VirtualMachine_14b0e40.h"

namespace BSScript
{
namespace Internal
{
// Looks a script class up by its number and loads it when needed.
bool VirtualMachine::GetScriptObjectType2(VMTypeID a_typeID, BSTSmartPointer<ObjectTypeInfo>& a_outTypeInfoPtr)
{
    a_outTypeInfoPtr.reset();
    BSSpinLockGuard guard(typeInfoLock);
    NonNullString className;
    if (auto entry = typeIDToObjectType.do_find(a_typeID)) {
        className = entry->value;
        FindOrLoadType(className, a_outTypeInfoPtr);
    }
    return static_cast<bool>(a_outTypeInfoPtr);
}

// Looks a script class up by its number, without loading it. Only a class that was linked without errors counts.
bool VirtualMachine::GetScriptObjectTypeNoLoad2(VMTypeID a_typeID, BSTSmartPointer<ObjectTypeInfo>& a_outTypeInfoPtr) const
{
    a_outTypeInfoPtr.reset();
    BSSpinLockGuard guard(typeInfoLock);
    NonNullString className;
    if (auto entry = typeIDToObjectType.do_find(a_typeID)) {
        className = entry->value;
        if (!objectTypeMap.Lookup(className, a_outTypeInfoPtr) || !a_outTypeInfoPtr || !a_outTypeInfoPtr->IsLinked(true)) {
            a_outTypeInfoPtr.reset();
        }
    }
    return static_cast<bool>(a_outTypeInfoPtr);
}

// Looks a script class up by its name, without loading it. Only a class that was linked without errors counts.
bool VirtualMachine::GetScriptObjectTypeNoLoad1(const BSFixedString& a_className, BSTSmartPointer<ObjectTypeInfo>& a_outTypeInfoPtr) const
{
    AutoMemContext context(kScriptGeneralContext);
    BSSpinLockGuard guard(typeInfoLock);
    if (!objectTypeMap.Lookup(a_className, a_outTypeInfoPtr) || !a_outTypeInfoPtr || !a_outTypeInfoPtr->IsLinked(true)) {
        a_outTypeInfoPtr.reset();
    }
    return static_cast<bool>(a_outTypeInfoPtr);
}

// Whether scripts of a class may be bound to a handle. The nearest class with a native type decides, the class itself
// first; an empty handle takes every class.
bool VirtualMachine::TypeCanBeBound(const BSFixedString& a_className, VMHandle a_handle)
{
    AutoMemContext context(kScriptBindingContext);
    bool canBeBound = false;
    if (IsBoundHandle(a_handle)) {
        BSTSmartPointer<ObjectTypeInfo> type;
        if (GetScriptObjectType1(a_className, type) && type) {
            bool found = false;
            while (type && !found) {
                VMTypeID typeID = 0;
                if (GetTypeIDForScriptObject(type->name, typeID)) {
                    found = true;
                    canBeBound = handlePolicy->HandleIsType(typeID, a_handle);
                }
                type = type->parentTypeInfo;
            }
        }
    } else {
        canBeBound = true;
    }
    return canBeBound;
}

// Binds a script object to a handle. When the handle fits the native type of neither its class nor a parent class, the
// object loses the handle again.
void VirtualMachine::BindObject(BSTSmartPointer<Object>& a_objPtr, VMHandle a_handle, bool a_conditional)
{
    if (a_objPtr) {
        AutoMemContext context(kScriptBindingContext);
        HandleLoadedBinding(a_objPtr, a_handle, a_conditional);
        BSTSmartPointer<ObjectTypeInfo> type;
        type = a_objPtr->type;
        bool fits = false;
        while (type && !fits) {
            VMTypeID typeID = 0;
            if (GetTypeIDForScriptObject(type->name, typeID)) {
                fits = handlePolicy->HandleIsType(typeID, a_handle);
            }
            type = type->parentTypeInfo;
        }
        if (!fits) {
            a_objPtr->SetHandle(handlePolicy->EmptyHandle());
        }
    }
}

// Finds a function of a class by both names.
bool VirtualMachine::FindFunction(const char* a_className, const char* a_fnName, BSTSmartPointer<ObjectTypeInfo>& a_outTypeInfoPtr, BSTSmartPointer<IFunction>& a_outFunction)
{
    BSSpinLockGuard guard(typeInfoLock);
    if (FindOrLoadType(NonNullString(a_className), a_outTypeInfoPtr)) {
        a_outTypeInfoPtr->GetFunction(NonNullString(a_fnName), a_outFunction, true);
        return static_cast<bool>(a_outFunction);
    }
    a_outTypeInfoPtr.reset();
    a_outFunction.reset();
    return false;
}

// Finds a member function in a state of a class or of its parents, then the same way in the empty state.
bool VirtualMachine::FindMemberFunction(const BSTSmartPointer<ObjectTypeInfo>& a_type, const BSFixedString& a_fnName, const BSFixedString& a_stateName, BSTSmartPointer<ObjectTypeInfo>& a_outTypeInfoPtr, BSTSmartPointer<IFunction>& a_outFunction)
{
    BSTSmartPointer<ObjectTypeInfo> type(a_type);
    bool found = false;
    while (type && !found) {
        type->GetMemberFunction(a_stateName, a_fnName, a_outFunction, true);
        if (a_outFunction) {
            a_outTypeInfoPtr = type;
            found = true;
        } else {
            type = type->parentTypeInfo;
        }
    }
    if (!found && emptyStateName33d3aa8.value != a_stateName.value) {
        found = FindMemberFunction(a_type, a_fnName, emptyStateName33d3aa8, a_outTypeInfoPtr, a_outFunction);
    }
    return found;
}
}
}
