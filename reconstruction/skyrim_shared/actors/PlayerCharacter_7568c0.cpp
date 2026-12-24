// Source exposure: mixed (pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7568c0 PlayerCharacter_7568c0::YieldRequest
// CI hash: 0x7568c0 ?YieldRequest@PlayerCharacter_7568c0@@QEAAX_N@Z
// 0x303a80 PlayerCharacter_7568c0::sub_1402A9A10
// CI hash: 0x303a80 ?sub_1402A9A10@PlayerCharacter_7568c0@@SAXPEAV1@PEAVLinkTarget303a80@@@Z
// Adapted bodies: none
#include "PlayerCharacter_7568c0.h"

// When the virtual check holds, either hands the request on or, if a_flag is clear and
// bit 6 of the flag byte is set, notifies the faction held by the linked object.
void PlayerCharacter_7568c0::YieldRequest(bool a_flag)
{
    if (UnkE3()) {
        if (a_flag) {
            Function754cb0(0);
        } else if ((unkBEB & 0x40) != 0) {
            FactionHolder* holder = unkB18;
            if (holder && holder->faction) {
                holder->faction->Function3b5520();
            }
        }
    }
}

// The method name is a CrashLogger placeholder, not a recovered name.
// Links the two objects to each other and marks the target as changed. Nothing happens without a source, when the
// source is the player, or when the target is persistent or refuses.
void PlayerCharacter_7568c0::sub_1402A9A10(PlayerCharacter_7568c0* a_source, LinkTarget303a80* a_target)
{
    if (!a_target) {
        return;
    }
    if (a_source && a_source != g_playerRef303a80 && !a_target->IsPersistent() && !a_target->RefusesLink()) {
        a_source->link.LinkTo(a_target);
        a_target->link.LinkFrom(a_source);
        a_target->AddChange(0x80000000);
    }
}
