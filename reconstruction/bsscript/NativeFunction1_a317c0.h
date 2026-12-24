// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of a static-function dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// BSScript::NativeFunction1<BSScript::StaticFunctionTag, float, float>::MarshallAndDispatch: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name written in C++ template spelling
// StaticFunctionTag: EXE_RTTI; the template argument of the owning class, as its RTTI records it
#pragma once

#include "NativeFunction1_a2bc50.h"
#include "NativeFunction1_a316d0.h"

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<StaticFunctionTag, float, float>;
}
