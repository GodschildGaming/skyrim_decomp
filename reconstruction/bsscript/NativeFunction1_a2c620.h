// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: reconstruction written from the pinned image listing, on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NativeFunction1, TESObjectREFR: EXE_RTTI
// StaticFunctionTag: EXE_RTTI; the template argument of the owning class, which its RTTI places in namespace BSScript
// NativeFunctionBase::MarshallAndDispatch, NativeFunctionBase::a_vm, NativeFunctionBase::a_stackID, NativeFunctionBase::a_resultValue, NativeFunctionBase::a_frame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Stub, stub, a_tag, a_arg0: GUESS(low); the community class names the member _stub
// page, arg0, callback, result: GUESS(low)
// LocalNoneVariable: from NativeFunction2_a62090.h, labelled there
#pragma once

#include "NativeFunction1.h"
#include "NativeFunction2_a62090.h"

class TESObjectREFR;

namespace BSScript
{
    struct StaticFunctionTag;

    // A native function with one argument, no script object and no result: the script receives no value.
    template <class A0>
    class NativeFunction1<StaticFunctionTag, void, A0> : public NativeFunctionBase
    {
    public:
        using Stub = void (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag, A0 a_arg0);

        // Runs the native callback for a script call and hands the script no value.
        bool MarshallAndDispatch(Variable&, IVirtualMachine& a_vm, std::uint32_t a_stackID,
                                 Variable& a_resultValue, const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            std::uint32_t page = stack->GetPageForFrame(&a_frame);
            A0 arg0 = UnpackArgument<A0>(a_frame, 0, page, a_vm);
            Stub callback = stub;
            callback(&a_vm, a_stackID, nullptr, arg0);
            Variable result(LocalNoneVariable());
            a_resultValue = result;
            return true;
        }

        Stub stub;  // 50
    };

    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<StaticFunctionTag, void, TESObjectREFR*>;
    static_assert(sizeof(NativeFunction1<StaticFunctionTag, void, TESObjectREFR*>) == 0x58, "NativeFunction1 size");
}
