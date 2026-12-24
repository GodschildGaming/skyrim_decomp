// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x326f50 ConcreteFormFactory<BGSMusicTrackFormWrapper, 116>::CreateImpl
// CI hash: 0x326f50 ?CreateImpl@?$ConcreteFormFactory@VBGSMusicTrackFormWrapper@@$0HE@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_326f50.h"

// Creates a music track form without a track on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSMusicTrackFormWrapper, 116>::CreateImpl();
