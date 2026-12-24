// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched twin 0x3ab500 (reconstruction/skyrim_shared/quest/BGSSceneActionDialogue.cpp); offsets and types from this function's own listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3ee800 Obj3ee800::Function3ee800
// CI hash: 0x3ee800 ?Function3ee800@Obj3ee800@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x3ab500 (reconstruction/skyrim_shared/quest/BGSSceneActionDialogue.cpp).
#include "Obj3ee800.h"

// Calls the flag setter of the target with true, if there is a target.
void Obj3ee800::Function3ee800()
{
    if (target) {
        target->Slot24(true);
    }
}
