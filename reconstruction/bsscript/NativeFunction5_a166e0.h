// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// BGSKeyword, BGSLocation, TESObjectREFR: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
#pragma once

#include "NativeFunction5.h"
#include "NativeFunctionPlainValues.h"

class BGSKeyword;
class BGSLocation;
class TESObjectREFR;

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction5<BGSKeyword, void, BGSLocation*, TESObjectREFR*, TESObjectREFR*, std::uint32_t, std::uint32_t>;
}
