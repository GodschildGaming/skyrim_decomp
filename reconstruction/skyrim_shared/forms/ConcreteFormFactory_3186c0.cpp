// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; sibling-build symbol names; the pinned image listing).
// Code origin: written from the pinned image listing; the inlined constructor follows the merged unit 0x318900 (BGSCameraShot_318900).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3186c0 ConcreteFormFactory<BGSCameraShot, 96>::CreateImpl
// CI hash: 0x3186c0 ?CreateImpl@?$ConcreteFormFactory@VBGSCameraShot@@$0GA@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: BGSCameraShot::BGSCameraShot repeats the body of the merged unit reconstruction/unmapped/support/BGSCameraShot_318900.cpp.
#include "ConcreteFormFactory_3186c0.h"

// Creates a camera shot with its default settings on the engine heap; gives null when the heap has no room.
template <>
TESForm* ConcreteFormFactory<BGSCameraShot, kCameraShotFormType>::CreateImpl()
{
    return new BGSCameraShot();
}
