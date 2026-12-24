// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSImpactDataSet, BSFixedString, TESObjectREFR: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
// BGSImpactDataSet: EXE_RTTI STANDIN; holds only the script type id UnpackObject asks for
// FORMTYPE, FormType::ImpactDataSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "NativeFunction8.h"
#include "NativeFunctionValues.h"
#include "TESObjectREFR_a56b20.h"

class BGSImpactDataSet
{
public:
    static constexpr VMTypeID FORMTYPE = 0x65;  // FormType::ImpactDataSet
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction8<TESObjectREFR, bool, BGSImpactDataSet*, const BSFixedString&, float, float, float, float, bool, bool>;
}
