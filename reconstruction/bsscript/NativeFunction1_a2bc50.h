// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of a static-function dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// BSScript::NativeFunction1<BSScript::StaticFunctionTag, float, const BSFixedString&>::MarshallAndDispatch: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name written in C++ template spelling
// StaticFunctionTag, BSFixedString: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
// PackObject: GUESS(low)
#pragma once

#include "NativeFunction1_a21e10.h"

namespace BSScript
{
    // Packs a native float into a script float value; the float bits fill the low half of the value.
    inline Variable PackObject(float a_src, IVirtualMachine&)
    {
        TypeInfo type(TypeInfo::kFloat);
        Variable result(type);
        float number = a_src;  // the bits are read from a local copy of the argument; reading the argument itself gives a different image
        result.value = *reinterpret_cast<std::uint32_t*>(&number);
        return result;
    }

    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<StaticFunctionTag, float, const BSFixedString&>;
}
