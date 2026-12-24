// Source exposure: mixed (community headers; the pinned image listing; sibling sources through the included shared header).
// Code origin: adapted from the matched twin 0x882990 (reconstruction/skyrim/ai/combat/Owner882990.cpp); the smart pointer comes from the merged reconstruction/gamebryo/nimain/NiPointer.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared setter, from its twin 0x882990 (reconstruction/skyrim/ai/combat/Owner882990.cpp); its counting is NiPointer::operator= of the merged header.
// 0x897070 Function897070
// CI hash: 0x897070 ?Function897070@@YAXAEAV?$NiPointer@VNiRefObject@@@@PEAVNiRefObject@@@Z
#include "FreeFunction_897070.h"

// Makes a_pointer hold a_object, taking a reference to it and releasing the object held before.
void Function897070(NiPointer<NiRefObject>& a_pointer, NiRefObject* a_object)
{
    a_pointer = a_object;
}
