// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted; the action part follows the merged unit skyrim_shared/actors/Character_6ca540, names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6cbdb0 Character::Function6cbdb0
// Adapted bodies: the action part of Character::Function6cbdb0 and the action classes in the header follow the merged unit skyrim_shared/actors/Character_6ca540.cpp (Character::Function6ca540).
#include "Character_6cbdb0.h"

// The default object that holds the action to run, and the kind of action it is run as.
constexpr std::uint32_t kActionObject = 0x4A;
constexpr std::uint32_t kActionKind = 2;

// Stores a position for one of two sides in the actor's process, chosen by the flag, when there is a process.
// Then, if the character found for this one passes both checks against it, that character runs an action without a target.
void Character::Function6cbdb0(bool a_firstSide)
{
    if (currentProcess) {
        NiPoint3* const position = Function6c9fa0(a_firstSide);
        currentProcess->Function6f6690(a_firstSide, position);
    }
    Character* const opponent = Function6cc490();
    if (opponent) {
        if (opponent->Function6aef60()) {
            if (opponent->Function867ca0(this, &opponent->unk54, &unk54, nullptr, 1.0f, nullptr, false)) {
                TESForm* const actionForm = BGSDefaultObjectManager::GetDefaultObject(kActionObject);
                TESActionData actionData(kActionKind, opponent, static_cast<BGSAction*>(actionForm), nullptr);
                actionData.Process();
            }
        }
    }
}
