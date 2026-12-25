// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names through the included header).
// Code origin: adapted from the cited sibling source; types, members and offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_5_o2.cpp:649
// 0x75a890 PlayerCharacter::SetEscaping
// CI hash: 0x75a890 ?SetEscaping@PlayerCharacter@@QEAAX_N0@Z
// Adapted bodies: PlayerCharacter::SetEscaping from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_5_o2.cpp:649 (CC0-1.0).
#include "PlayerCharacter_75a890.h"

// Marks the player as breaking out of jail; once out, adds the bounty of the escape and sends out the events and the notice of it.
void PlayerCharacter::SetEscaping(bool a_flag, bool a_escaped)
{
    if (currentPrisonFaction && currentPrisonFaction->crimeData.crimevalues.escapeCrimeGold > 0)
    {
        if (a_escaped)
        {
            TESObjectREFR* marker = currentPrisonFaction->crimeData.factionJailMarker;
            g_player3230778->currentProcess->SetEndAlarm(false);
            ModCrimeGoldValue(currentPrisonFaction, false, currentPrisonFaction->crimeData.crimevalues.escapeCrimeGold);

            char                text[kBountyTextSize];
            const char*         escapedText = g_escapedText20af9c8;
            const std::uint16_t bounty = currentPrisonFaction->crimeData.crimevalues.escapeCrimeGold;
            BSsprintf(text, sizeof(text), g_format191c528, bounty, escapedText, currentPrisonFaction->GetFullName());

            EscapeJailEvent530cb0 event(currentLocation, currentPrisonFaction);
            BGSStoryEventManager::GetSingleton()->AddEvent(event);

            if (g_player3230778->IsInCombatWithGuard() && currentPrisonFaction)
            {
                currentPrisonFaction->SetUpResistArrestTimeStamp();
                currentPrisonFaction->SetPlayerEnemy(true);
            }
            ShowNotification991a30(text, nullptr, true);
            currentPrisonFaction = nullptr;
            jailSentence = 0;
            JailEscaped76bfd0::SendNotice(JailEscaped76bfd0());
            g_processLists219e570->MoveActorsToJailMarker(nullptr, marker, false);
        }
        escaping = a_flag;
    }
    else
    {
        escaping = false;
    }
}
