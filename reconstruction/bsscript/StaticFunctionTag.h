// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: reconstruction written from the pinned image listing, on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StaticFunctionTag: EXE_RTTI; the community declaration is empty too
// NativeFunction1, NativeFunction2, NativeFunction3, NativeFunction4, NativeFunction5, NativeFunction9, NativeFunction10: EXE_RTTI
// NativeFunctionBase::MarshallAndDispatch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Stub, stub, a_tag: GUESS(low); the community class names the member _stub
// The owner type of static native functions, and their dispatchers. There is no script object to read: the
// callback gets a null tag, and the call always succeeds.
#pragma once

#include "NativeFunctionBase.h"

namespace BSScript
{
    // Stands in for the script object type; no object of it is ever made here.
    struct StaticFunctionTag
    {
    };

    template <class Base, class R, class A0>
    class NativeFunction1;

    // A static native function with one argument that returns nothing.
    template <class A0>
    class NativeFunction1<StaticFunctionTag, void, A0> : public NativeFunctionBase
    {
    public:
        using Stub = void (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag, A0 a_arg0);

        bool MarshallAndDispatch(Variable&, IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue,
            const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            std::uint32_t page = stack->GetPageForFrame(&a_frame);
            A0 arg0 = UnpackArgument<A0>(a_frame, 0, page, a_vm);
            Stub callback = stub;
            callback(&a_vm, a_stackID, nullptr, arg0);
            Variable result(NoneVariable());
            a_resultValue = result;
            return true;
        }

        Stub stub;  // 50
    };

    template <class Base, class R, class A0, class A1>
    class NativeFunction2;

    // A static native function with two arguments that returns R.
    template <class R, class A0, class A1>
    class NativeFunction2<StaticFunctionTag, R, A0, A1> : public NativeFunctionBase
    {
    public:
        using Stub = R (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag, A0 a_arg0,
            A1 a_arg1);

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

    // A static native function with two arguments that returns nothing.
    template <class A0, class A1>
    class NativeFunction2<StaticFunctionTag, void, A0, A1> : public NativeFunctionBase
    {
    public:
        using Stub = void (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag, A0 a_arg0,
            A1 a_arg1);

        bool MarshallAndDispatch(Variable&, IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue,
            const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            std::uint32_t page = stack->GetPageForFrame(&a_frame);
            A0 arg0 = UnpackArgument<A0>(a_frame, 0, page, a_vm);
            A1 arg1 = UnpackArgument<A1>(a_frame, 1, page, a_vm);
            Stub callback = stub;
            callback(&a_vm, a_stackID, nullptr, arg0, arg1);
            Variable result(NoneVariable());
            a_resultValue = result;
            return true;
        }

        Stub stub;  // 50
    };

    template <class Base, class R, class A0, class A1, class A2>
    class NativeFunction3;

    // A static native function with three arguments that returns R.
    template <class R, class A0, class A1, class A2>
    class NativeFunction3<StaticFunctionTag, R, A0, A1, A2> : public NativeFunctionBase
    {
    public:
        using Stub = R (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag, A0 a_arg0,
            A1 a_arg1, A2 a_arg2);

        bool MarshallAndDispatch(Variable&, IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue,
            const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            std::uint32_t page = stack->GetPageForFrame(&a_frame);
            A0 arg0 = UnpackArgument<A0>(a_frame, 0, page, a_vm);
            A1 arg1 = UnpackArgument<A1>(a_frame, 1, page, a_vm);
            A2 arg2 = UnpackArgument<A2>(a_frame, 2, page, a_vm);
            Stub callback = stub;
            R value = callback(&a_vm, a_stackID, nullptr, arg0, arg1, arg2);
            Variable result = PackObject(value, a_vm);
            a_resultValue = result;
            return true;
        }

        Stub stub;  // 50
    };

    // A static native function with three arguments that returns nothing.
    template <class A0, class A1, class A2>
    class NativeFunction3<StaticFunctionTag, void, A0, A1, A2> : public NativeFunctionBase
    {
    public:
        using Stub = void (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag, A0 a_arg0,
            A1 a_arg1, A2 a_arg2);

        bool MarshallAndDispatch(Variable&, IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue,
            const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            std::uint32_t page = stack->GetPageForFrame(&a_frame);
            A0 arg0 = UnpackArgument<A0>(a_frame, 0, page, a_vm);
            A1 arg1 = UnpackArgument<A1>(a_frame, 1, page, a_vm);
            A2 arg2 = UnpackArgument<A2>(a_frame, 2, page, a_vm);
            Stub callback = stub;
            callback(&a_vm, a_stackID, nullptr, arg0, arg1, arg2);
            Variable result(NoneVariable());
            a_resultValue = result;
            return true;
        }

        Stub stub;  // 50
    };

    template <class Base, class R, class A0, class A1, class A2, class A3>
    class NativeFunction4;

    // A static native function with four arguments that returns R.
    template <class R, class A0, class A1, class A2, class A3>
    class NativeFunction4<StaticFunctionTag, R, A0, A1, A2, A3> : public NativeFunctionBase
    {
    public:
        using Stub = R (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag, A0 a_arg0,
            A1 a_arg1, A2 a_arg2, A3 a_arg3);

        bool MarshallAndDispatch(Variable&, IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue,
            const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            std::uint32_t page = stack->GetPageForFrame(&a_frame);
            A0 arg0 = UnpackArgument<A0>(a_frame, 0, page, a_vm);
            A1 arg1 = UnpackArgument<A1>(a_frame, 1, page, a_vm);
            A2 arg2 = UnpackArgument<A2>(a_frame, 2, page, a_vm);
            A3 arg3 = UnpackArgument<A3>(a_frame, 3, page, a_vm);
            Stub callback = stub;
            R value = callback(&a_vm, a_stackID, nullptr, arg0, arg1, arg2, arg3);
            Variable result = PackObject(value, a_vm);
            a_resultValue = result;
            return true;
        }

        Stub stub;  // 50
    };

    // A static native function with four arguments that returns nothing.
    template <class A0, class A1, class A2, class A3>
    class NativeFunction4<StaticFunctionTag, void, A0, A1, A2, A3> : public NativeFunctionBase
    {
    public:
        using Stub = void (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag, A0 a_arg0,
            A1 a_arg1, A2 a_arg2, A3 a_arg3);

        bool MarshallAndDispatch(Variable&, IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue,
            const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            std::uint32_t page = stack->GetPageForFrame(&a_frame);
            A0 arg0 = UnpackArgument<A0>(a_frame, 0, page, a_vm);
            A1 arg1 = UnpackArgument<A1>(a_frame, 1, page, a_vm);
            A2 arg2 = UnpackArgument<A2>(a_frame, 2, page, a_vm);
            A3 arg3 = UnpackArgument<A3>(a_frame, 3, page, a_vm);
            Stub callback = stub;
            callback(&a_vm, a_stackID, nullptr, arg0, arg1, arg2, arg3);
            Variable result(NoneVariable());
            a_resultValue = result;
            return true;
        }

        Stub stub;  // 50
    };

    template <class Base, class R, class A0, class A1, class A2, class A3, class A4>
    class NativeFunction5;

    // A static native function with five arguments that returns R.
    template <class R, class A0, class A1, class A2, class A3, class A4>
    class NativeFunction5<StaticFunctionTag, R, A0, A1, A2, A3, A4> : public NativeFunctionBase
    {
    public:
        using Stub = R (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag, A0 a_arg0,
            A1 a_arg1, A2 a_arg2, A3 a_arg3, A4 a_arg4);

        bool MarshallAndDispatch(Variable&, IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue,
            const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            std::uint32_t page = stack->GetPageForFrame(&a_frame);
            A0 arg0 = UnpackArgument<A0>(a_frame, 0, page, a_vm);
            A1 arg1 = UnpackArgument<A1>(a_frame, 1, page, a_vm);
            A2 arg2 = UnpackArgument<A2>(a_frame, 2, page, a_vm);
            A3 arg3 = UnpackArgument<A3>(a_frame, 3, page, a_vm);
            A4 arg4 = UnpackArgument<A4>(a_frame, 4, page, a_vm);
            Stub callback = stub;
            R value = callback(&a_vm, a_stackID, nullptr, arg0, arg1, arg2, arg3, arg4);
            Variable result = PackObject(value, a_vm);
            a_resultValue = result;
            return true;
        }

        Stub stub;  // 50
    };

    // A static native function with five arguments that returns nothing.
    template <class A0, class A1, class A2, class A3, class A4>
    class NativeFunction5<StaticFunctionTag, void, A0, A1, A2, A3, A4> : public NativeFunctionBase
    {
    public:
        using Stub = void (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag, A0 a_arg0,
            A1 a_arg1, A2 a_arg2, A3 a_arg3, A4 a_arg4);

        bool MarshallAndDispatch(Variable&, IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue,
            const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            std::uint32_t page = stack->GetPageForFrame(&a_frame);
            A0 arg0 = UnpackArgument<A0>(a_frame, 0, page, a_vm);
            A1 arg1 = UnpackArgument<A1>(a_frame, 1, page, a_vm);
            A2 arg2 = UnpackArgument<A2>(a_frame, 2, page, a_vm);
            A3 arg3 = UnpackArgument<A3>(a_frame, 3, page, a_vm);
            A4 arg4 = UnpackArgument<A4>(a_frame, 4, page, a_vm);
            Stub callback = stub;
            callback(&a_vm, a_stackID, nullptr, arg0, arg1, arg2, arg3, arg4);
            Variable result(NoneVariable());
            a_resultValue = result;
            return true;
        }

        Stub stub;  // 50
    };

    template <class Base, class R, class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8>
    class NativeFunction9;

    // A static native function with nine arguments that returns nothing.
    template <class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8>
    class NativeFunction9<StaticFunctionTag, void, A0, A1, A2, A3, A4, A5, A6, A7, A8> : public NativeFunctionBase
    {
    public:
        using Stub = void (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag, A0 a_arg0,
            A1 a_arg1, A2 a_arg2, A3 a_arg3, A4 a_arg4, A5 a_arg5, A6 a_arg6, A7 a_arg7, A8 a_arg8);

        bool MarshallAndDispatch(Variable&, IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue,
            const StackFrame& a_frame) const override  // 16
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
            Stub callback = stub;
            callback(&a_vm, a_stackID, nullptr, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8);
            Variable result(NoneVariable());
            a_resultValue = result;
            return true;
        }

        Stub stub;  // 50
    };

    template <class Base, class R, class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9>
    class NativeFunction10;

    // A static native function with ten arguments that returns R.
    template <class R, class A0, class A1, class A2, class A3, class A4, class A5, class A6, class A7, class A8, class A9>
    class NativeFunction10<StaticFunctionTag, R, A0, A1, A2, A3, A4, A5, A6, A7, A8, A9> : public NativeFunctionBase
    {
    public:
        using Stub = R (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag, A0 a_arg0,
            A1 a_arg1, A2 a_arg2, A3 a_arg3, A4 a_arg4, A5 a_arg5, A6 a_arg6, A7 a_arg7, A8 a_arg8, A9 a_arg9);

        bool MarshallAndDispatch(Variable&, IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue,
            const StackFrame& a_frame) const override  // 16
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
            A9 arg9 = UnpackArgument<A9>(a_frame, index++, page, a_vm);
            Stub callback = stub;
            R value = callback(&a_vm, a_stackID, nullptr, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8,
                arg9);
            Variable result = PackObject(value, a_vm);
            a_resultValue = result;
            return true;
        }

        Stub stub;  // 50
    };
}
