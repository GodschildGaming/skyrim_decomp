// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x282560 ConcreteFormFactory<TESObjectDOOR, 29>::CreateImpl
// CI hash: 0x282560 ?CreateImpl@?$ConcreteFormFactory@VTESObjectDOOR@@$0BN@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: the constructor of TESObjectDOOR_282560 in the header, from the merged unit of 0x282800 (reconstruction/unmapped/support/TESObjectDOOR_282800.cpp)
#include "TESObjectDOOR_282560.h"

// Creates a door on the engine heap.
template <>
TESForm* ConcreteFormFactory<TESObjectDOOR, 29>::CreateImpl()
{
    // The merged bases of the view do not derive from the declared TESForm; the form starts at offset 0.
    return reinterpret_cast<TESForm*>(new TESObjectDOOR_282560());
}
