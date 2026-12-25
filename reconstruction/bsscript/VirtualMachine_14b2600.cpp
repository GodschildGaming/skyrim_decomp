// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14b2600 BSScript::Internal::VirtualMachine::ForEachBoundObject
// CI hash: 0x14b2600 ?ForEachBoundObject@VirtualMachine@Internal@BSScript@@UEAAX_KPEAVIForEachScriptObjectFunctor@3@@Z
// 0x14b2a80 BSScript::Internal::VirtualMachine::ResetAllBoundObjects
// CI hash: 0x14b2a80 ?ResetAllBoundObjects@VirtualMachine@Internal@BSScript@@UEAAX_K@Z
// 0x14b54d0 BSScript::Internal::VirtualMachine::RemoveAllBoundObjects
// CI hash: 0x14b54d0 ?RemoveAllBoundObjects@VirtualMachine@Internal@BSScript@@UEAAX_K@Z
// 0x14b5680 BSScript::Internal::VirtualMachine::RemoveAllDiskLoadedBoundObjects
// CI hash: 0x14b5680 ?RemoveAllDiskLoadedBoundObjects@VirtualMachine@Internal@BSScript@@UEAAX_K@Z
// 0x14b5e10 BSScript::Internal::VirtualMachine::CreateObjectWithProperties
// CI hash: 0x14b5e10 ?CreateObjectWithProperties@VirtualMachine@Internal@BSScript@@UEAA_NAEBVBSFixedString@@IAEAV?$BSTSmartPointer@VObject@BSScript@@@@@Z
// 0x14bd4f0 BSScript::Internal::VirtualMachine::CreateObjectInternal
// CI hash: 0x14bd4f0 ?CreateObjectInternal@VirtualMachine@Internal@BSScript@@QEAA_NAEBVBSFixedString@@AEAV?$BSTSmartPointer@VObject@BSScript@@@@@Z
// 0x14bda90 BSScript::Internal::VirtualMachine::FindAttachedObject
// CI hash: 0x14bda90 ?FindAttachedObject@VirtualMachine@Internal@BSScript@@QEBA_N_KPEBD_NAEAV?$BSTSmartPointer@VObject@BSScript@@@@@Z
// Adapted bodies: through the included headers BSTSmartPointer (:8, :13, :42, :59, :66, :107, :113, :166 and :178 of include/RE/B/BSTSmartPointer.h; an assignment and a reset share the new object before the old one is let go); BSIntrusiveRefCounted::IncRef and DecRef (include/RE/B/BSIntrusiveRefCounted.h:13 and :19); BSSpinLock::Unlock, BSSpinLockGuard (src/RE/B/BSAtomic.cpp:54, :103 and :109); AttachedScript copy constructor, operator=, destructor and get (include/RE/B/BSTPointerAndFlags.h:15, :25, :32 and :58; they keep the flag); BSTSmallSharedArray operator[], data, empty and size (include/RE/B/BSTArray.h:719 to :751) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
#include "VirtualMachine_14b2600.h"

namespace BSScript
{
namespace Internal
{
// Shows the scripts of a handle to a functor until it wants no more.
void VirtualMachine::ForEachBoundObject(VMHandle a_handle, IForEachScriptObjectFunctor* a_functor)
{
    BSSpinLockGuard guard(attachedScriptsLock);
    AttachedScriptArray scripts;
    if (attachedScripts.Lookup(a_handle, scripts)) {
        AttachedScript* attached = scripts.data();
        IForEachScriptObjectFunctor::Result result = IForEachScriptObjectFunctor::Result::kContinue;
        for (std::uint32_t index = 0; index < scripts.size() && result == IForEachScriptObjectFunctor::Result::kContinue; ++index) {
            result = a_functor->Visit(attached[index].get(), attached[index].flag());
        }
    }
}

// Marks the scripts of a handle for a reset and queues them for it, except those that are marked already.
void VirtualMachine::ResetAllBoundObjects(VMHandle a_handle)
{
    if (IsBoundHandle(a_handle)) {
        BSSpinLockGuard resetGuard(objectResetLock);
        BSSpinLockGuard attachedGuard(attachedScriptsLock);
        AttachedScriptArray scripts;
        if (attachedScripts.Lookup(a_handle, scripts)) {
            for (std::uint32_t index = 0; index < scripts.size(); ++index) {
                Object* object = scripts[index].get();
                if (object && !object->IsMarkedForReset()) {
                    object->MarkForReset();
                    objectsAwaitingReset.push_back(object);
                }
            }
        }
    }
}

// Takes all scripts off a handle and breaks the references they hold.
void VirtualMachine::RemoveAllBoundObjects(VMHandle a_handle)
{
    AutoMemContext context(kScriptBindingContext);
    BSSpinLockGuard guard(attachedScriptsLock);
    AttachedScriptArray scripts;
    if (attachedScripts.Remove(a_handle, scripts)) {
        for (std::uint32_t index = 0; index < scripts.size(); ++index) {
            if (Object* object = scripts[index].get()) {
                object->BreakReferences();
            }
        }
        scripts.clear();
    }
}

// Takes the scripts whose binding came from disk off a handle.
void VirtualMachine::RemoveAllDiskLoadedBoundObjects(VMHandle a_handle)
{
    BSSpinLockGuard guard(attachedScriptsLock);
    AttachedScriptArray scripts;
    if (attachedScripts.Lookup(a_handle, scripts)) {
        AutoMemContext context(kScriptBindingContext);
        std::uint32_t index = 0;
        while (index < scripts.size()) {
            if (scripts[index].flag()) {
                scripts[index].get()->BreakReferences();
                scripts.erase(index);
            } else {
                ++index;
            }
        }
        if (scripts.empty()) {
            attachedScripts.Remove(a_handle);
        } else {
            NoOpPreviousValueFunctor<AttachedScriptArray> previous;
            attachedScripts.SetAtImpl(a_handle, scripts, previous);
        }
    }
}

// Makes an object of a script class that waits for a number of property values.
// NOTE: a class lookup that succeeds without a class would be used as it is; there is no test for it.
bool VirtualMachine::CreateObjectWithProperties(const BSFixedString& a_className, std::uint32_t a_numProperties, BSTSmartPointer<Object>& a_objPtr)
{
    AutoMemContext context(kScriptValueContext);
    a_objPtr.reset();
    BSTSmartPointer<ObjectTypeInfo> type;
    bool created = GetScriptObjectType1(a_className, type);
    if (created) {
        const std::uint32_t variableCount = type->GetVariableCount();
        a_objPtr.reset(new (variableCount) Object(type, handlePolicy, a_numProperties));
        if (a_objPtr) {
            objectBindPolicy->BindObject(a_objPtr, handlePolicy->EmptyHandle());
            a_objPtr->SetInitialState();
        } else {
            created = false;
        }
    }
    return created;
}

// Makes an object of a script class without properties to wait for and keeps it for the next cleanup.
// NOTE: the class is used without a test here too.
bool VirtualMachine::CreateObjectInternal(const BSFixedString& a_className, BSTSmartPointer<Object>& a_objPtr)
{
    AutoMemContext context(kScriptValueContext);
    a_objPtr.reset();
    BSTSmartPointer<ObjectTypeInfo> type;
    bool created = GetScriptObjectType1(a_className, type);
    if (created) {
        const std::uint32_t variableCount = type->GetVariableCount();
        a_objPtr.reset(new (variableCount) Object(type, handlePolicy, 0));
        if (a_objPtr) {
            objectsAwaitingCleanup.push_back(a_objPtr);
            a_objPtr->SetInitialState();
        } else {
            created = false;
        }
    }
    return created;
}

// Finds the script of a class among those of a handle. The caller holds the lock of the attached scripts.
bool VirtualMachine::FindAttachedObject(VMHandle a_handle, const char* a_className, bool a_exactClass, BSTSmartPointer<Object>& a_result) const
{
    bool found = false;
    AttachedScriptArray scripts;
    if (attachedScripts.Lookup(a_handle, scripts)) {
        NonNullString className(a_className);
        AttachedObjectFinder finder(className, a_exactClass);
        scripts.ForEach(finder);
        a_result = finder.result;
        found = static_cast<bool>(a_result);
    } else {
        a_result.reset();
    }
    return found;
}
}
}
