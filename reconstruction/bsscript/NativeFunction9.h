// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: reconstruction written from the pinned image listing, on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NativeFunction9: EXE_RTTI
// NativeFunctionBase::MarshallAndDispatch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Stub, stub, CallNative: GUESS(low); the community class names the member _stub
// The dispatcher reads the arguments, then the object the script called the function on (a null object fails
// the call), runs the native callback and stores its result, or no value, for the script.
// The part after the arguments is its own function: the image keeps one copy of it out of line, the second
// function of NativeFunction2_a5e6f0.cpp. The other dispatchers that call on an object inline it.
#pragma once

#include "NativeFunctionBase.h"

namespace BSScript
{
    // A native function with nine arguments that runs on a script object of type Base and returns R.
    template <class Base, class R, class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8>
    class NativeFunction9 : public NativeFunctionBase
    {
    public:
        using Stub = R (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, Base* a_base, A0 a_arg0, A1 a_arg1,
            A2 a_arg2, A3 a_arg3, A4 a_arg4, A5 a_arg5, A6 a_arg6, A7 a_arg7, A8 a_arg8);

        bool MarshallAndDispatch(Variable& a_baseValue, IVirtualMachine& a_vm, std::uint32_t a_stackID,
            Variable& a_resultValue, const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            std::uint32_t page = stack->GetPageForFrame(&a_frame);
            std::uint32_t index = 0;
            A0 arg0 = UnpackArgument<A0>(a_frame, index++, page, a_vm);
            A1 arg1 = UnpackArgument<A1>(a_frame, index++, page, a_vm);
            A2 arg2 = UnpackArgument<A2>(a_frame, index++, page, a_vm);
            A3 arg3 = UnpackArgument<A3>(a_frame, index++, page, a_vm);
            A4 arg4 = UnpackArgument<A4>(a_frame, index++, page, a_vm);
            A5 arg5 = UnpackArgument<A5>(a_frame, index++, page, a_vm);
            A6 arg6 = UnpackArgument<A6>(a_frame, index++, page, a_vm);
            A7 arg7 = UnpackArgument<A7>(a_frame, index++, page, a_vm);
            A8 arg8 = UnpackArgument<A8>(a_frame, index++, page, a_vm);
            return CallNative(a_baseValue, stub, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, a_vm,
                a_stackID, a_resultValue);
        }

        Stub stub;  // 50

    private:
        // Runs the native callback on the object the script called and stores its result for the script.
        static bool CallNative(Variable& a_baseValue, Stub a_callback, A0 a_arg0, A1 a_arg1, A2 a_arg2, A3 a_arg3,
            A4 a_arg4, A5 a_arg5, A6 a_arg6, A7 a_arg7, A8 a_arg8, IVirtualMachine& a_vm, std::uint32_t a_stackID,
            Variable& a_resultValue)
        {
            Base* base = UnpackObject<Base>(a_baseValue, a_vm);
            if (base) {
                R value = a_callback(&a_vm, a_stackID, base, a_arg0, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6,
                    a_arg7, a_arg8);
                a_resultValue = PackObject(value, a_vm);
                return true;
            }
            return false;
        }
    };

    // The same for a native function that returns nothing.
    template <class Base, class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8>
    class NativeFunction9<Base, void, A0, A1, A2, A3, A4, A5, A6, A7, A8> : public NativeFunctionBase
    {
    public:
        using Stub = void (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, Base* a_base, A0 a_arg0, A1 a_arg1,
            A2 a_arg2, A3 a_arg3, A4 a_arg4, A5 a_arg5, A6 a_arg6, A7 a_arg7, A8 a_arg8);

        bool MarshallAndDispatch(Variable& a_baseValue, IVirtualMachine& a_vm, std::uint32_t a_stackID,
            Variable& a_resultValue, const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            std::uint32_t page = stack->GetPageForFrame(&a_frame);
            std::uint32_t index = 0;
            A0 arg0 = UnpackArgument<A0>(a_frame, index++, page, a_vm);
            A1 arg1 = UnpackArgument<A1>(a_frame, index++, page, a_vm);
            A2 arg2 = UnpackArgument<A2>(a_frame, index++, page, a_vm);
            A3 arg3 = UnpackArgument<A3>(a_frame, index++, page, a_vm);
            A4 arg4 = UnpackArgument<A4>(a_frame, index++, page, a_vm);
            A5 arg5 = UnpackArgument<A5>(a_frame, index++, page, a_vm);
            A6 arg6 = UnpackArgument<A6>(a_frame, index++, page, a_vm);
            A7 arg7 = UnpackArgument<A7>(a_frame, index++, page, a_vm);
            A8 arg8 = UnpackArgument<A8>(a_frame, index++, page, a_vm);
            return CallNative(a_baseValue, stub, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, a_vm,
                a_stackID, a_resultValue);
        }

        Stub stub;  // 50

    private:
        // Runs the native callback on the object the script called and stores no value for the script.
        static bool CallNative(Variable& a_baseValue, Stub a_callback, A0 a_arg0, A1 a_arg1, A2 a_arg2, A3 a_arg3,
            A4 a_arg4, A5 a_arg5, A6 a_arg6, A7 a_arg7, A8 a_arg8, IVirtualMachine& a_vm, std::uint32_t a_stackID,
            Variable& a_resultValue)
        {
            bool success = true;
            Base* base = UnpackObject<Base>(a_baseValue, a_vm);
            if (base) {
                a_callback(&a_vm, a_stackID, base, a_arg0, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_arg7,
                    a_arg8);
            } else {
                success = false;
            }
            a_resultValue = Variable(NoneVariable());
            return success;
        }
    };
}
