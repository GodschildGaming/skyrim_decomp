// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations).
// Code origin: explicit instantiation of the shared dispatcher template in the merged bsscript/NativeFunction2_a59ce0.h (0xa59ce0), in the form of the merged unit bsscript/NativeFunction2_a598f0 (0xa598f0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NativeFunction2, Actor: EXE_RTTI; the template and its arguments, as the RTTI of the table records them
// The CrashLogger name for this address belongs to a Havok class; the image's RTTI has the function in slot 16 of this template's table, so that name is not used.
#pragma once

#include "NativeFunction2_a59ce0.h"

class Actor;

namespace BSScript
{
    // Instantiated in the matching .cpp.
    extern template class NativeFunction2<Actor, void, bool, bool>;
}
