// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x297de0 ConcreteFormFactory<BGSLocation, 104>::CreateImpl
// CI hash: 0x297de0 ?CreateImpl@?$ConcreteFormFactory@VBGSLocation@@$0GI@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: the constructor of BGSLocation_297de0 in the header, from the merged unit of 0x2980f0 (reconstruction/unmapped/support/BGSLocation_2980f0.cpp)
#include "BGSLocation_297de0.h"

// Creates a location on the engine heap.
template <>
TESForm* ConcreteFormFactory<BGSLocation, 104>::CreateImpl()
{
    // The merged bases of the view do not derive from the declared TESForm; the form starts at offset 0.
    return reinterpret_cast<TESForm*>(new BGSLocation_297de0());
}
