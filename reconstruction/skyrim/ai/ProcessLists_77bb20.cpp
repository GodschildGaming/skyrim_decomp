// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the body is adapted from the twin 0x6e9670.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x77bb20 ProcessLists_77bb20::Function77bb20
// CI hash: 0x77bb20 ?Function77bb20@ProcessLists_77bb20@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x6e9670 (reconstruction/skyrim/ai/ActorProcess_6e9330.cpp).
#include "ProcessLists_77bb20.h"

// Takes half a second off the timer that spaces out comments on the player's actions.
void ProcessLists_77bb20::Function77bb20()
{
    playerActionCommentTimer -= 0.5f;
}
