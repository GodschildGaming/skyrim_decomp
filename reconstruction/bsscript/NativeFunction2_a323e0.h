// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrollItem, TESObjectREFR: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
// ScrollItem: EXE_RTTI STANDIN; holds only the script type id UnpackObject asks for
// FORMTYPE, FormType::Scroll: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "NativeFunction2.h"
#include "NativeFunctionValues.h"
#include "TESObjectREFR_9fdfd0.h"

class ScrollItem
{
public:
    static constexpr VMTypeID FORMTYPE = 0x17;  // FormType::Scroll
};

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction2<ScrollItem, bool, TESObjectREFR*, TESObjectREFR*>;
}
