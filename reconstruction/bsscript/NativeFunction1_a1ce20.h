// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of the project's dispatcher template in NativeFunction1.h, set out like the merged unit of the same form for 0xa10040; the shared empty value comes from bsscript/NativeFunction2_9fe980.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSReferenceEffect, TESObjectREFR: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
#pragma once

#include "NativeFunction1.h"
#include "NativeFunction2_9fe980.h"

class BGSReferenceEffect;
class TESObjectREFR;

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction1<BGSReferenceEffect, void, TESObjectREFR*>;
}
