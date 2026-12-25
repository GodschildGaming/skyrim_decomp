// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names through BGSPreloadable_261e10.h).
// Code origin: original factory method; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x261b00 ConcreteFormFactory<BGSHazard, 51>::CreateImpl
// CI hash: 0x261b00 ?CreateImpl@?$ConcreteFormFactory@VBGSHazard@@$0DD@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: the inline constructor in the header, from the merged unit for 0x261e10 (reconstruction/unmapped/support/BGSPreloadable_261e10)
#include "BGSHazard_261b00.h"

// Creates a hazard on the engine heap.
template <>
TESForm* ConcreteFormFactory<BGSHazard, 51>::CreateImpl()
{
    // The first base stands for TESForm and what the image puts between; it shares the object's address.
    return reinterpret_cast<TESForm*>(new BGSHazard_261b00());
}
