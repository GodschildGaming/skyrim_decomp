// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of a static-function dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::NativeFunction2<BSScript::StaticFunctionTag, TESForm*, std::uint32_t, const BSFixedString&>::MarshallAndDispatch: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name written in C++ template spelling
// NativeFunction2, StaticFunctionTag, TESForm, BSFixedString: EXE_RTTI; the owning class and its template arguments, as its RTTI records them
// NativeFunctionBase::MarshallAndDispatch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Stub, stub, a_tag: GUESS(low); the community class names the member _stub
#pragma once

#include "NativeFunction1_a21e10.h"
#include "NativeFunction1_a58a80.h"

class TESForm;

namespace BSScript
{
    // The general two-argument dispatcher; merged units define it for script objects.
    template <class Base, class R, class A0, class A1>
    class NativeFunction2;

    // A static native function with two arguments: there is no script object to unpack, so the callback
    // receives a null tag and the call always succeeds.
    template <class R, class A0, class A1>
    class NativeFunction2<StaticFunctionTag, R, A0, A1> : public NativeFunctionBase
    {
    public:
        using Stub = R (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag, A0 a_arg0, A1 a_arg1);

        bool MarshallAndDispatch(Variable&, IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue,
                                 const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            std::uint32_t page = stack->GetPageForFrame(&a_frame);
            A0 arg0 = UnpackArgument<A0>(a_frame, 0, page, a_vm);
            A1 arg1 = UnpackArgument<A1>(a_frame, 1, page, a_vm);
            Stub callback = stub;
            R value = callback(&a_vm, a_stackID, nullptr, arg0, arg1);
            Variable result = PackObject(value, a_vm);
            a_resultValue = result;
            return true;
        }

        Stub stub;  // 50
    };

    // Instantiated in the matching .cpp.
    extern template class NativeFunction2<StaticFunctionTag, TESForm*, std::uint32_t, const BSFixedString&>;
}
