// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original factory method; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3875f0 ConcreteFormFactory<TESShout, 119>::CreateImpl
// CI hash: 0x3875f0 ?CreateImpl@?$ConcreteFormFactory@VTESShout@@$0HH@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: the inline constructor in the header, from the unit for 0x387830 (reconstruction/unmapped/support/TESShout_387830.cpp, same change)
#include "TESShout_3875f0.h"

// Creates a shout on the engine heap.
template <>
TESForm* ConcreteFormFactory<TESShout, 119>::CreateImpl()
{
    return new TESShout_3875f0();
}
