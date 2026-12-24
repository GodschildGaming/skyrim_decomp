// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of a static-function dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// BSScript::NativeFunction1<BSScript::StaticFunctionTag, std::int32_t, const BSFixedString&>::MarshallAndDispatch: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name written in C++ template spelling
// StaticFunctionTag, BSFixedString: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
// PackObject: GUESS(low)
#pragma once

#include "NativeFunction1_a21e10.h"

namespace BSScript
{
    // Packs a native integer into a script int value; the integer fills the low half of the value.
    inline Variable PackObject(std::int32_t a_src, IVirtualMachine&)
    {
        TypeInfo type(TypeInfo::kInt);
        Variable result(type);
        result.value = static_cast<std::uint32_t>(a_src);
        return result;
    }

    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<StaticFunctionTag, std::int32_t, const BSFixedString&>;
}
