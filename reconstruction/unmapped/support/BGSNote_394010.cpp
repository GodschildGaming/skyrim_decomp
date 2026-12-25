// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names through BGSNote_394240.h).
// Code origin: original factory method; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x394010 ConcreteFormFactory<BGSNote, 48>::CreateImpl
// CI hash: 0x394010 ?CreateImpl@?$ConcreteFormFactory@VBGSNote@@$0DA@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: the inline constructor in the header, from the merged unit for 0x394240 (reconstruction/unmapped/support/BGSNote_394240)
#include "BGSNote_394010.h"

// Creates a note on the engine heap.
template <>
TESForm* ConcreteFormFactory<BGSNote, 48>::CreateImpl()
{
    // The first base stands for TESForm and what the image puts between; it shares the object's address.
    return reinterpret_cast<TESForm*>(new BGSNote_394010());
}
