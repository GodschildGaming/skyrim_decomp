// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through NiPointer.h, other sibling decompilation code; CrashLogger names; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ace260.cpp:1
// 0xcd4510 BSSoundMessage::SetSPData
// CI hash: 0xcd4510 ?SetSPData@BSSoundMessage@@QEAAXAEBV?$NiPointer@VNiAVObject@@@@@Z
// Adapted bodies: SetSPData follows the function of that name in the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BSSoundMessage_cd4510.h"

// Sets the scene object of the message; the object it held before is released later.
void BSSoundMessage::SetSPData(const NiPointer<NiAVObject>& a_data)
{
    if (spData)
    {
        QueueNiRefObjectForDeferredRelease(NiPointer<NiRefObject>(spData));
    }
    Replace(spData, a_data);
}
