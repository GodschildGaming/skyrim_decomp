// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of a static-function dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// BSScript::NativeFunction1<BSScript::StaticFunctionTag, std::int32_t, float>::MarshallAndDispatch: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name written in C++ template spelling
// StaticFunctionTag: EXE_RTTI; the template argument of the owning class, as its RTTI records it
// UnpackFloat, UnpackArgument: GUESS(low); the same helpers as in the merged unit bsscript/NativeFunction2_a59b80.h
#pragma once

#include "NativeFunction1_a2b960.h"

namespace BSScript
{
    // The float a script value holds, or 0 when it holds another type.
    inline float UnpackFloat(const Variable& a_var)
    {
        return a_var.type.GetUnmangledRawType() == TypeInfo::kFloat
            ? *reinterpret_cast<const float*>(&a_var.value)
            : 0.0f;
    }

    // Reads float argument a_index of a native call, or 0 when the frame has fewer arguments.
    template <>
    inline float UnpackArgument<float>(const StackFrame& a_frame, std::uint32_t a_index,
        std::uint32_t a_page, IVirtualMachine&)
    {
        if (a_index < a_frame.size) {
            Variable& var = a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page);
            return UnpackFloat(var);
        }
        return 0.0f;
    }

    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<StaticFunctionTag, std::int32_t, float>;
}
