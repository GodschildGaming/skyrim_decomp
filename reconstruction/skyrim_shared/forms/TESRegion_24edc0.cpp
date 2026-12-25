// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x24edc0 ConcreteFormFactory<TESRegion, 58>::CreateImpl
// CI hash: 0x24edc0 ?CreateImpl@?$ConcreteFormFactory@VTESRegion@@$0DK@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: the constructor of TESRegion_24edc0 in the header, from the merged unit of 0x24ef80 (reconstruction/unmapped/support/TESRegion_24ef80.cpp)
#include "TESRegion_24edc0.h"

// Creates a region on the engine heap.
template <>
TESForm* ConcreteFormFactory<TESRegion, 58>::CreateImpl()
{
    // The merged bases of the view do not derive from the declared TESForm; the form starts at offset 0.
    return reinterpret_cast<TESForm*>(new TESRegion_24edc0());
}
