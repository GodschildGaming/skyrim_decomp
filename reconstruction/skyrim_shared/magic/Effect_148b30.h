// Source exposure: mixed (the pinned image listing; community declarations, CommonLibSSE-NG, and CrashLogger PDB names through the included header).
// Code origin: adapted from the merged twin 0xe538a0 (reconstruction/unmapped/support/Obje538a0.cpp), with the owner, the offsets and the callees of this function read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the compared body, from its twin 0xe538a0 (reconstruction/unmapped/support/Obje538a0.cpp)
// Effect_148b30, Function148b30, a_baseEffect: GUESS(low) STANDIN; the owner is inferred from the callee, which takes the same object
// Effect, Effect::baseEffect, Effect::SetCost: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// EffectSetting: EXE_RTTI; declared in the included header
#pragma once

#include "Effect_148bf0.h"

// A view of Effect: the merged Effect lacks this setter.
class Effect_148b30 : public Effect
{
public:
    void Function148b30(EffectSetting* a_baseEffect);  // compared: 0x148b30; calls SetCost at 0x148bf0
};
