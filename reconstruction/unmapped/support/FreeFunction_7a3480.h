// Source exposure: mixed (the pinned image listing; community headers through reconstruction/gamebryo/nimain/NiNode_ee1330.h, whose point assignment is credited there to the Fallout 3 sibling).
// Code origin: original reconstruction from the pinned image listing; the point assignment used is the sibling-credited one of the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function7a3480, a_current, a_goal, a_timeLeft, a_delta: GUESS(low)
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (similar body: NiPoint3::operator=)
#pragma once

#include "../../gamebryo/nimain/NiNode_ee1330.h"

// Moves a_current towards a_goal by the share of the remaining time that a_delta covers.
void Function7a3480(NiPoint3& a_current, const NiPoint3& a_goal, float& a_timeLeft, float a_delta);
