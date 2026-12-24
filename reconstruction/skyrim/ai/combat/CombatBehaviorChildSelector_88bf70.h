// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorChildSelector, RandomValueChildSelector, selector: declared in CombatBehaviorTreeNodeObjectBase_879640.h and CombatBehaviorSavedData.h, labelled there
// CombatBehaviorChildSelector_88bf70, SaveGame, SaveChild_86fd20, a_selector, a_buffer: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#pragma once

#include "CombatBehaviorTreeNodeObjectBase_879640.h"

// Writes the chosen child; the merged RandomValueChildSelector lacks this operation.
void SaveChild_86fd20(RandomValueChildSelector* a_selector, BGSSaveGameBuffer* a_buffer);  // callee at 0x86fd20, declared only

// guess: the owner is the selector object with a random child, whose load has the same shape.
class CombatBehaviorChildSelector_88bf70 : public CombatBehaviorChildSelector<RandomValueChildSelector>
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x88bf70
};
