// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14b3630 BSScript::Internal::VirtualMachine::GetVariableValue2
// CI hash: 0x14b3630 ?GetVariableValue2@VirtualMachine@Internal@BSScript@@UEBA_N_KAEBVBSFixedString@@HAEAVVariable@3@@Z
// 0x14b3730 BSScript::Internal::VirtualMachine::GetVariableValue1
// CI hash: 0x14b3730 ?GetVariableValue1@VirtualMachine@Internal@BSScript@@UEBA_NAEBV?$BSTSmartPointer@VObject@BSScript@@@@IAEAVVariable@3@@Z
// 0x14b3b50 BSScript::Internal::VirtualMachine::SendEventAll
// CI hash: 0x14b3b50 ?SendEventAll@VirtualMachine@Internal@BSScript@@UEAAXAEBVBSFixedString@@PEAVIFunctionArguments@3@@Z
// 0x14b3ff0 BSScript::Internal::VirtualMachine::DispatchMethodCall2
// CI hash: 0x14b3ff0 ?DispatchMethodCall2@VirtualMachine@Internal@BSScript@@UEAA_N_KAEBVBSFixedString@@1PEAVIFunctionArguments@3@AEAV?$BSTSmartPointer@VIStackCallbackFunctor@BSScript@@@@@Z
// Adapted bodies: through the included headers BSTSmartPointer (:8, :13, :42, :59, :66, :107, :113, :166 and :178 of include/RE/B/BSTSmartPointer.h; an assignment and a reset share the new object before the old one is let go); BSIntrusiveRefCounted::IncRef and DecRef (include/RE/B/BSIntrusiveRefCounted.h:13 and :19); BSSpinLock::Unlock, BSSpinLockGuard (src/RE/B/BSAtomic.cpp:54, :103 and :109); BSTScatterTable begin, end and iterator (include/RE/B/BSTHashMap.h:168, :181 and :268 to :274) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#include "VirtualMachine_14b3630.h"

namespace BSScript
{
namespace Internal
{
// Reads a variable of the script of a class that is bound to a handle. Without it the result holds none.
bool VirtualMachine::GetVariableValue2(VMHandle a_handle, const BSFixedString& a_className, std::int32_t a_variableIndex, Variable& a_out) const
{
    a_out.Assign(GetNoneVariable());
    bool found;
    BSTSmartPointer<Object> object;
    if (FindBoundObject(a_handle, a_className.value, object) && object) {
        found = GetVariableValue1(object, a_variableIndex, a_out);
    } else {
        found = false;
    }
    return found;
}

// Reads a variable of a script object by its index. Without it the result holds none.
bool VirtualMachine::GetVariableValue1(const BSTSmartPointer<Object>& a_objPtr, std::uint32_t a_index, Variable& a_out) const
{
    a_out.Assign(GetNoneVariable());
    bool found = false;
    if (a_objPtr && a_objPtr->IsValid()) {
        BSTSmartPointer<ObjectTypeInfo> type;
        type = a_objPtr->type;
        if (type && a_index < type->GetVariableCount()) {
            a_out.Assign(a_objPtr->variables[a_index]);
            found = true;
        }
    }
    return found;
}

// Sends an event to every handle that has scripts.
void VirtualMachine::SendEventAll(const BSFixedString& a_eventName, IFunctionArguments* a_args)
{
    BSSpinLockGuard guard(attachedScriptsLock);
    for (auto entry = attachedScripts.begin(); entry != attachedScripts.end(); ++entry) {
        VMHandle handle = handlePolicy->EmptyHandle();
        entry.GetKey(handle);
        SendEvent(handle, a_eventName, a_args);
    }
}

// Calls a method on the script of a class that is bound to a handle.
bool VirtualMachine::DispatchMethodCall2(VMHandle a_handle, const BSFixedString& a_className, const BSFixedString& a_fnName, IFunctionArguments* a_args, BSTSmartPointer<IStackCallbackFunctor>& a_result)
{
    bool dispatched = false;
    BSTSmartPointer<Object> object;
    if (FindBoundObject(a_handle, a_className.value, object) && object) {
        dispatched = DispatchMethodCall1(object, a_fnName, a_args, a_result);
    }
    return dispatched;
}
}
}
