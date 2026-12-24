// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/leaves/ThunkLeaf4a1270.cpp (0x4a1270); offsets, callees and constants are from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorChildSelector, RandomValueChildSelector, selector: declared in CombatBehaviorTreeNodeObjectBase_879640.h and CombatBehaviorSavedData.h, labelled there
// CombatBehaviorChildSelector_88b780, LoadGame, a_buffer: GUESS(low)
// Adapted bodies: the compared body, from its twin 0x4a1270 (reconstruction/unmapped/leaves/ThunkLeaf4a1270.cpp).
#pragma once

#include "CombatBehaviorTreeNodeObjectBase_879640.h"

// guess: the owner is the selector object with a random child; the merged class defines this body inline, so it cannot stand alone there.
class CombatBehaviorChildSelector_88b780 : public CombatBehaviorChildSelector<RandomValueChildSelector>
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x88b780
};
