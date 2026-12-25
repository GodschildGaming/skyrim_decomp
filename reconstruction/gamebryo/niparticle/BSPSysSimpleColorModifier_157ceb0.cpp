// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community declarations).
// Code origin: adapted from the twin named below, which writes the same fields; the reads come from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x157ceb0 BSPSysSimpleColorModifier::LoadBinary
// CI hash: 0x157ceb0 ?LoadBinary@BSPSysSimpleColorModifier@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: the compared body, from its twin 0x157d040 (reconstruction/unmapped/support/BSPSysSimpleColorModifier_157d040.cpp).
#include "BSPSysSimpleColorModifier_157ceb0.h"

// Loads the base modifier, six transition times and three colors.
void BSPSysSimpleColorModifier::LoadBinary(NiStream& a_stream)
{
    NiPSysModifier::LoadBinary(a_stream);
    a_stream.inputStream->ReadValue(fadeInEnd);
    a_stream.inputStream->ReadValue(fadeOutStart);
    a_stream.inputStream->ReadValue(firstEnd);
    a_stream.inputStream->ReadValue(secondStart);
    a_stream.inputStream->ReadValue(secondEnd);
    a_stream.inputStream->ReadValue(thirdStart);
    colors[0].LoadStream(a_stream);
    colors[1].LoadStream(a_stream);
    colors[2].LoadStream(a_stream);
}
