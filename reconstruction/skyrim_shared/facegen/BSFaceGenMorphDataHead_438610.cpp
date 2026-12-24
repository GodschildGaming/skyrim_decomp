// Source exposure: mixed (the 2013 linker map; the pinned image listing; fnv_decomp, read as said below; further sources as the included header states).
// Code origin: names as labelled in the header. Stamped as a twin of 0x4385b0 (skyrim_shared/facegen/BSFaceGenMorphDataHead_4385b0, same change); the table differs; it has as many entries.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/facegen/bsfacegenmorphdata.cpp:485 has the same function of an older engine (CC0-1.0); it was read while drafting, and no code was taken from it
// 0x438610 BSFaceGenMorphDataHead_438610::GetModifierMorph
// CI hash: 0x438610 ?GetModifierMorph@BSFaceGenMorphDataHead_438610@@QEBAPEBUFffTriMorphS@@AEAVAccessor@CompactingStore@@W4BS_FACEGEN_MODIFIER@@@Z
// Adapted bodies: the compared body, from its twin 0x4385b0 (skyrim_shared/facegen/BSFaceGenMorphDataHead_4385b0.cpp, same change)
#include "BSFaceGenMorphDataHead_438610.h"

// Returns the morph the head has for a modifier, or null when the modifier is out of range or has none.
const FffTriMorphS* BSFaceGenMorphDataHead_438610::GetModifierMorph(CompactingStore::Accessor& a_accessor, BS_FACEGEN_MODIFIER a_modifier) const
{
    const FffTriMorphS* morph = nullptr;
    if (a_modifier >= 0 && a_modifier < kModifierCount) {
        morph = GetMorph(a_accessor, modifierMorphs[a_modifier]);
    }
    return morph;
}
