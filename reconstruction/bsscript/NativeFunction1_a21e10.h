// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of a static-function dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::NativeFunction1<BSScript::StaticFunctionTag, bool, const BSFixedString&>::MarshallAndDispatch: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name written in C++ template spelling
// StaticFunctionTag, BSFixedString: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
// NativeFunctionBase::MarshallAndDispatch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Stub, stub, a_tag: GUESS(low); the community class names the member _stub
// GetString, EmptyFixedString, UnpackArgument, PackObject: GUESS(low); the same helpers as in the merged units bsscript/NativeFunction2_a59ce0.h and NativeFunction1_a59550.h
#pragma once

#include "NativeFunction1.h"

namespace BSScript
{
    struct StaticFunctionTag;

    const BSFixedString& GetString(const Variable& a_var);
    const BSFixedString& EmptyFixedString();

    // Reads string argument a_index of a native call, or the shared empty string when the frame has fewer arguments.
    template <>
    inline const BSFixedString& UnpackArgument<const BSFixedString&>(const StackFrame& a_frame,
        std::uint32_t a_index, std::uint32_t a_page, IVirtualMachine&)
    {
        if (a_index < a_frame.size) {
            return GetString(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page));
        }
        return EmptyFixedString();
    }

    // Packs a native bool into a script bool value.
    inline Variable PackObject(bool a_src, IVirtualMachine&)
    {
        TypeInfo type(TypeInfo::kBool);
        Variable result(type);
        result.value = a_src ? 1u : 0u;
        return result;
    }

    // A static native function with one argument: there is no script object to unpack, so the callback
    // receives a null tag and the call always succeeds.
    template <class R, class A0>
    class NativeFunction1<StaticFunctionTag, R, A0> : public NativeFunctionBase
    {
    public:
        using Stub = R (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag, A0 a_arg0);

        bool MarshallAndDispatch(Variable&, IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue,
                                 const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            std::uint32_t page = stack->GetPageForFrame(&a_frame);
            A0 arg0 = UnpackArgument<A0>(a_frame, 0, page, a_vm);
            Stub callback = stub;
            R value = callback(&a_vm, a_stackID, nullptr, arg0);
            Variable result = PackObject(value, a_vm);
            a_resultValue = result;
            return true;
        }

        Stub stub;  // 50
    };

    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<StaticFunctionTag, bool, const BSFixedString&>;
}
