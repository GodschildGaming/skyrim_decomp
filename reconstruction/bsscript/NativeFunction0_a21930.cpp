// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: reconstruction written from the pinned image listing, on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa21930 BSScript::NativeFunction0<BSScript::StaticFunctionTag, void>::MarshallAndDispatch
// CI hash: 0xa21930 ?MarshallAndDispatch@?$NativeFunction0@UStaticFunctionTag@BSScript@@X@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none in this file. Shared headers retain their own origin labels.
#include "NativeFunction0_a21930.h"

// Calls the static native function without an object, stores no value as the result and reports success.
bool BSScript::NativeFunction0<BSScript::StaticFunctionTag, void>::MarshallAndDispatch(Variable&, IVirtualMachine& a_vm,
    std::uint32_t a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const
{
    const Stack* stack = a_frame.parent;
    stack->GetPageForFrame(&a_frame);
    Stub callback = stub;
    callback(&a_vm, a_stackID, nullptr);
    Variable result(LocalNoneVariable());
    a_resultValue = result;
    return true;
}
