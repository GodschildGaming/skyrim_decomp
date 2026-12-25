// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; through the included shared headers, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: written from the pinned image listing; the form follows the merged BSLookAtModifier::BSLookAtModifier (reconstruction/bshavok/BSLookAtModifier_bba060.cpp), the members follow the merged reconstruction/bshavok/hkbSequence_b1a510.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for this function.
// 0xae0040 hkbSequence::hkbSequence
// CI hash: 0xae0040 ??0hkbSequence@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: the form of the constructor, from the merged reconstruction/bshavok/BSLookAtModifier_bba060.cpp (CC0-1.0).
#include "hkbSequence_ae0040.h"

// Keeps the loaded members at 0x50 to 0x9F and at 0xF0; the base, the two references and the four arrays reset themselves.
hkbSequence::hkbSequence(hkFinishLoadedObjectFlag a_flag) :
    hkbModifier(a_flag)
{
}
