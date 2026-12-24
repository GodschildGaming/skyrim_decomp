// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// TESAmmo, TESObjectREFR, TESObjectWEAP: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
#pragma once

#include "NativeFunction2.h"
#include "NativeFunctionPlainValues.h"
#include "SkyrimVM_9e98f0.h"
#include "TESObjectREFR_a0a2d0.h"
#include "TESObjectWEAP_a0a580.h"

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction2<TESObjectWEAP, void, TESObjectREFR*, TESAmmo*>;
}
