// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x796aa0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1c22a0 TESDataHandler::Function1c22a0
// CI hash: 0x1c22a0 ?Function1c22a0@TESDataHandler@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x796aa0 (skyrim/ai/movement/MovementControllerNPC_796aa0)
#include "TESDataHandler_1c22a0.h"

// Tells whether the state byte has the value two.
bool TESDataHandler::Function1c22a0() const
{
    return unkDAA == 2;
}
