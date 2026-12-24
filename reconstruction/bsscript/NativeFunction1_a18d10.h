// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: reconstruction written from the pinned image listing, on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NativeFunction1: EXE_RTTI
// BGSLocation, BGSKeyword: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
// NativeFunctionBase::MarshallAndDispatch, NativeFunctionBase::a_baseValue, NativeFunctionBase::a_vm, NativeFunctionBase::a_stackID, NativeFunctionBase::a_resultValue, NativeFunctionBase::a_frame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Stub, stub, a_base, a_arg0: GUESS(low); the community class names the member _stub
// FloatBits, PackObject, a_value, bits, a_src, type, page, success, arg0, callback, base, value, result: GUESS(low)
#pragma once

#include <cstring>

#include "NativeFunctionBase.h"

class BGSKeyword;
class BGSLocation;

namespace BSScript
{
    // The bits of a float, as a script value stores them.
    inline std::uint32_t FloatBits(float a_value)
    {
        std::uint32_t bits;
        std::memcpy(&bits, &a_value, sizeof(bits));
        return bits;
    }

    // Packs a native float into a script float value.
    inline Variable PackObject(float a_src, IVirtualMachine&)
    {
        TypeInfo type(TypeInfo::kFloat);
        Variable result(type);
        result.value = FloatBits(a_src);
        return result;
    }

    // Packs a signed native integer into a script integer value.
    inline Variable PackObject(std::int32_t a_src, IVirtualMachine&)
    {
        TypeInfo type(TypeInfo::kInt);
        Variable result(type);
        result.value = static_cast<std::uint32_t>(a_src);
        return result;
    }

    // Packs an unsigned native integer into a script integer value.
    inline Variable PackObject(std::uint32_t a_src, IVirtualMachine&)
    {
        TypeInfo type(TypeInfo::kInt);
        Variable result(type);
        result.value = a_src;
        return result;
    }

    // A native function with one argument of type A0 that runs on a script object of type Base and returns the
    // number R. NativeFunction1.h declares the same class with an early return for a null object; here a success
    // flag is set before the argument is read, and the number results only match that way. Include one of the two
    // headers, not both.
    template <class Base, class R, class A0>
    class NativeFunction1 : public NativeFunctionBase
    {
    public:
        using Stub = R (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, Base* a_base, A0 a_arg0);

        // Reads the argument, then the object the script called this on. A null object fails the call and leaves
        // the result alone; otherwise the native callback runs and its result is stored for the script.
        bool MarshallAndDispatch(Variable& a_baseValue, IVirtualMachine& a_vm, std::uint32_t a_stackID,
                                 Variable& a_resultValue, const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            std::uint32_t page = stack->GetPageForFrame(&a_frame);
            bool success = true;
            A0 arg0 = UnpackArgument<A0>(a_frame, 0, page, a_vm);
            Stub callback = stub;
            Base* base = UnpackObject<Base>(a_baseValue, a_vm);
            if (base) {
                R value = callback(&a_vm, a_stackID, base, arg0);
                Variable result = PackObject(value, a_vm);
                a_resultValue = result;
            } else {
                success = false;
            }
            return success;
        }

        Stub stub;  // 50
    };

    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<BGSLocation, float, BGSKeyword*>;
}
