// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations).
// Code origin: explicit instantiation of the shared dispatcher template in the merged bsscript/NativeFunction2_a59ce0.h (0xa59ce0), in the form of the merged unit bsscript/NativeFunction2_a598f0 (0xa598f0); stamped as a twin of 0xa11c10 (bsscript/NativeFunction2_a11c10).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NativeFunction2, TESObjectREFR: EXE_RTTI; the template and its arguments, as the RTTI of the table records them
#pragma once

#include "NativeFunction2_a59ce0.h"

class TESObjectREFR;

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction2<TESObjectREFR, void, bool, bool>;
}
