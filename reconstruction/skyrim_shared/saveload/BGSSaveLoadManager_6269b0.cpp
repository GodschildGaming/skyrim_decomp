// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the BSFixedString default constructor, BSFixedString::empty and operator!=, which follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// knownName: GUESS(low)
// 0x6269b0 BGSSaveLoadManager::ProcessEvent
// CI hash: 0x6269b0 ?ProcessEvent@BGSSaveLoadManager@@UEAA?AW4BSEventNotifyControl@@PEBUNameChangedEvent@RaceSexMenuEvent@@PEAV?$BSTEventSource@UNameChangedEvent@RaceSexMenuEvent@@@@@Z
// Adapted bodies: BSFixedString default constructor, BSFixedString::empty and BSFixedString operator!=, in the header, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h (MIT). Change: operator!= compares the pointers only.
#include "BGSSaveLoadManager_6269b0.h"

// guess: starts a new character when there is none yet, or when a character with a chosen name gets another one.
BSEventNotifyControl BGSSaveLoadManager::ProcessEvent(const RaceSexMenuEvent::NameChangedEvent* a_event, BSTEventSource<RaceSexMenuEvent::NameChangedEvent>*)
{
    BSFixedString knownName;
    if (currentPlayerID.characterID == 0 ||
        (playerIDNameMap.Function62ea10(currentPlayerID, knownName) && !knownName.empty() &&
            knownName != BSFixedString(a_event->newName) && knownName != BSFixedString(g_defaultName20ae4b0))) {
        Function624840();
    }
    return BSEventNotifyControl::kContinue;
}
