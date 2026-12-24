// Source exposure: mixed (the pinned image listing and its RTTI; community headers, through the included header).
// Code origin: stamped as a twin of 0x12560d0 (reconstruction/unmapped/support/FreeFunction_12560d0.cpp); the owner and list types are those of the merged unit for 0x12558d0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSUserContent: EXE_RTTI
// Function12558a0, Helper12bdcf0, a_self, a_list, a_content: GUESS(low); that the owner and list are those of 0x12558d0 is a guess from the same offsets and neighbouring code
#pragma once

#include "../../bscore/BSTArray.h"
#include "Obj12558d0.h"

namespace BSPlatform
{
    class BSUserContent;
}

// Callee at 0x12bdcf0, declared only. It empties the array first; the element type is the one its callback's RTTI name gives.
int Helper12bdcf0(List12558d0* a_list, BSTArray<BSPlatform::BSUserContent>* a_content);

int Function12558a0(Obj12558d0* a_self, BSTArray<BSPlatform::BSUserContent>* a_content);  // compared: 0x12558a0
