// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5c2bf0 PlayerCharacter::DoAction
// Adapted bodies: none
#include "PlayerCharacter_5c2bf0.h"

// Looks up the action form for the given default-object index and has the given actor perform it. Returns false when
// there is no such form; otherwise true only when the action ran and its result code is zero.
bool PlayerCharacter::DoAction(Actor* a_subject, std::uint32_t a_actionObject)
{
    BGSAction* const actionForm = static_cast<BGSAction*>(Lookup154440(a_actionObject));
    if (actionForm) {
        TESActionData actionData(kActionType2, a_subject, actionForm, nullptr);
        return actionData.Process() && actionData.result == 0;
    }
    return false;
}
