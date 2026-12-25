// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; through hkbTransitionEffect.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Name: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbBlendingTransitionEffect_b1b9c0: EXE_RTTI STANDIN; the merged hkbBlendingTransitionEffect with one member more
// Functionb1b9c0, Contextb1b9c0, character, a_context, a_arg2, a_arg3, a_time, Calleeb29c00: GUESS(low)
// hkbCharacter::Functionad7d00, CharacterBonesbcbf20: declared in gamebryo/nianimation/BShkbAnimationGraph_bcbf20.h
#pragma once

#include "bshavok/hkbBlendingTransitionEffect_b1b970.h"
#include "gamebryo/nianimation/BShkbAnimationGraph_bcbf20.h"

// The part of the behaviour context that this function reads.
struct Contextb1b9c0
{
    hkbCharacter* character;  // 00
};

// guess: writes the blended pose of the transition; declared only
void Calleeb29c00(hkbBlendingTransitionEffect* a_effect, float a_time, CharacterBonesbcbf20* a_bones, void* a_arg2, void* a_arg3);  // callee at 0xb29c00

// The merged hkbBlendingTransitionEffect lacks this member.
class hkbBlendingTransitionEffect_b1b9c0 : public hkbBlendingTransitionEffect
{
public:
    void Functionb1b9c0(const Contextb1b9c0* a_context, void* a_arg2, void* a_arg3, float a_time);  // compared: 0xb1b9c0
};
