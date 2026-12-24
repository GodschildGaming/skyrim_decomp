// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: reconstruction written from the pinned image listing, on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StaticFunctionTag: EXE_RTTI; the template argument of the owning class, as its RTTI records it
// NativeFunctionBase::MarshallAndDispatch, NativeFunctionBase::a_vm, NativeFunctionBase::a_stackID, NativeFunctionBase::a_resultValue, NativeFunctionBase::a_frame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Stub, stub, a_tag: GUESS(low); the community class names the member _stub
// callback, result: GUESS(low)
// LocalNoneVariable: from NativeFunction2_a62090.h, labelled there
#pragma once

#include "NativeFunction0.h"
#include "NativeFunction2_a62090.h"

namespace BSScript
{
    struct StaticFunctionTag;

    // A static native function with no arguments and no result: no script object is read from the call, so the
    // callback gets a null one.
    template <>
    class NativeFunction0<StaticFunctionTag, void> : public NativeFunctionBase
    {
    public:
        using Stub = void (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag);

        // Runs the native callback for a script call and hands the script no value.
        bool MarshallAndDispatch(Variable&, IVirtualMachine& a_vm, std::uint32_t a_stackID,
                                 Variable& a_resultValue, const StackFrame& a_frame) const override;  // 16

        Stub stub;  // 50
    };
    static_assert(sizeof(NativeFunction0<StaticFunctionTag, void>) == 0x58, "NativeFunction0 size");
}
