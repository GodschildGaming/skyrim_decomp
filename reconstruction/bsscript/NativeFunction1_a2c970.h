// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of a static-function dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// BSScript::NativeFunction1<BSScript::StaticFunctionTag, bool, TESWordOfPower*>::MarshallAndDispatch: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name written in C++ template spelling
// StaticFunctionTag, TESWordOfPower: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
#pragma once

#include "NativeFunction1_a21e10.h"
#include "TESWordOfPower_a2aef0.h"

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<StaticFunctionTag, bool, TESWordOfPower*>;
}
