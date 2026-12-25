// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_7_f2.cpp:251
// Adapted bodies: none.
// NiParticleSystem, FindMinBeginKeyTimeRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_niParticleSystemRTTI, g_psysCtlrRTTI, a_minTime: GUESS(low) STANDIN
// a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "gamebryo/nimain/NiAVObject_f23b90.h"

class NiParticleSystem
{
protected:
    static void FindMinBeginKeyTimeRecursive(NiAVObject* a_object, float& a_minTime);
};

extern const NiRTTI g_niParticleSystemRTTI;  // data at 0x331f120
extern const NiRTTI g_psysCtlrRTTI;          // data at 0x331f1b0, the modifier controllers
