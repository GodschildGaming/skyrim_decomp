// Source exposure: mixed (2013 map symbol names; the pinned image listing and its RTTI; declarations through the included bsscript/NativeFunction2_a0bf60.h).
// Code origin: another instantiation of the class template in bsscript/NativeFunction2_a0bf60.h, this author's own unit for 0xa0bf60 (same change).
// Adapted bodies: the constructor, from its twin 0xa0bf60 (reconstruction/bsscript/NativeFunction2_a0bf60.h)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESFaction: EXE_RTTI
// ScriptType_a0bf60, Lookup, Source, value: GUESS(low)
// NativeFunction2_a0bf60: from the included header, labelled there
#pragma once

#include "bsscript/NativeFunction2_a0bf60.h"
#include "unmapped/support/Obja13080.h"

class TESFaction;

template <>
struct ScriptType_a0bf60<TESFaction*>
{
    using Lookup = Obja13080;
    using Source = Sourcea13080;
};

template <>
struct ScriptType_a0bf60<std::int32_t>
{
    static constexpr BSScript::TypeInfo::RawType value = BSScript::TypeInfo::kInt;
};

extern template class NativeFunction2_a0bf60<Actor, void, TESFaction*, std::int32_t>;  // compared: 0xa0c030
