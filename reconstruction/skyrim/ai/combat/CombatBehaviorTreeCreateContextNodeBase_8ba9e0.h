// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorThread.h, CombatBehaviorTreeNode.h and BGSSaveGameBuffer.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: original; the bodies are written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorContextMelee, MeleeAttack8ba9e0: declared and labelled in CombatBehaviorContextMelee.h
// CombatBehaviorTreeCreateContextNodeBase: EXE_RTTI
#pragma once

#include "CombatBehaviorTreeNodeObjectBase_879640.h"

// Kept out of CombatBehaviorContextMelee.h: the node of the block context calls the constructor at 0x8b79e0 and the loader
// at 0x8b8d10, the node of the melee context has both bodies in place.
inline CombatBehaviorContextMelee::CombatBehaviorContextMelee() :
    timeStamp{ -FLT_MAX }, unk0C(kNoAttack), unk10(0), unk30(0), unk34(1.0f)
{
}

inline void CombatBehaviorContextMelee::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    a_buffer->LoadValue(unk00);
    a_buffer->LoadValue(unk34);
    a_buffer->LoadValue(attackType);
    timeStamp.LoadGame(a_buffer);
    object38 = a_buffer->LoadObject();
    Enter();
    std::uint32_t count = 0;
    a_buffer->LoadValue(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        if (attacks.size > i) {
            attacks[i].timer.LoadGame(a_buffer);
        } else {
            MeleeAttack8ba9e0().timer.LoadGame(a_buffer);
        }
    }
}
