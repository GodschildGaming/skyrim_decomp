// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: reconstruction written from the pinned image listing, on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NativeFunction0: EXE_RTTI
// StaticFunctionTag: EXE_RTTI; the template argument of the owning class, which its RTTI places in namespace BSScript
// NativeFunctionBase::MarshallAndDispatch, NativeFunctionBase::a_vm, NativeFunctionBase::a_stackID, NativeFunctionBase::a_resultValue, NativeFunctionBase::a_frame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Stub, stub, a_tag: GUESS(low); the community class names the member _stub
// PackResult, PackObject, a_src, callback, value, type, result: GUESS(low)
#pragma once

#include "NativeFunction0.h"

namespace BSScript
{
    struct StaticFunctionTag;

    // Packs the value a native callback returned, whatever its type, into a script value.
    template <class R>
    inline Variable PackResult(R a_src, IVirtualMachine& a_vm)
    {
        return PackObject(a_src, a_vm);
    }

    // A native function with no arguments and no script object: the callback receives a null tag instead.
    template <class R>
    class NativeFunction0<StaticFunctionTag, R> : public NativeFunctionBase
    {
    public:
        using Stub = R (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag);

        // Runs the native callback for a script call and hands its result back to the script.
        bool MarshallAndDispatch(Variable&, IVirtualMachine& a_vm, std::uint32_t a_stackID,
                                 Variable& a_resultValue, const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            stack->GetPageForFrame(&a_frame);
            Stub callback = stub;
            R value = callback(&a_vm, a_stackID, nullptr);
            a_resultValue = PackResult<R>(value, a_vm);
            return true;
        }

        Stub stub;  // 50
    };

    // An unsigned number becomes an integer script value.
    inline Variable PackObject(std::uint32_t a_src, IVirtualMachine&)
    {
        TypeInfo type(TypeInfo::kInt);
        Variable result(type);
        result.value = a_src;
        return result;
    }

    // Instantiated in the matching .cpp.
    extern template class NativeFunction0<StaticFunctionTag, std::uint32_t>;
    static_assert(sizeof(NativeFunction0<StaticFunctionTag, std::uint32_t>) == 0x58, "NativeFunction0 size");
}
