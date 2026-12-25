// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names, sibling symbol map, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413f0000_0_f4.cpp:501
// 0xa39f10 BindTESGlobalToScript
// CI hash: 0xa39f10 ?BindTESGlobalToScript@@YAXAEBV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_a39f10.h"

#include "bsscript/FreeFunction_a3a270.h"

// Gives the script machine the functions that read and write a global variable. Both may also be
// called from tasklets.
void BindTESGlobalToScript(const BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    using GetValue = NativeFunction0<TESGlobal, float>;
    using SetValue = NativeFunction1<TESGlobal, void, float>;
    // The merged function types its script machine and target with placeholders.
    a_vm.ptr->BindNativeMethod(
        new GetValue(g_getValueName18e7280, g_className19a57c8, reinterpret_cast<GetValue::StubType>(Functiona3a270)));
    a_vm.ptr->SetCallableFromTasklets2(g_className19a57c8, g_getValueName18e7280, true);
    a_vm.ptr->BindNativeMethod(new SetValue(g_setValueName19a5958, g_className19a57c8, SetValuea39ec0));
    a_vm.ptr->SetCallableFromTasklets2(g_className19a57c8, g_setValueName19a5958, true);
}
