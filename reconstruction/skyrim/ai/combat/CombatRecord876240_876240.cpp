// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x876240 CombatRecord876240::SaveGame
// CI hash: 0x876240 ?SaveGame@CombatRecord876240@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "CombatRecord876240_876240.h"

// Writes both records, then the object.
void CombatRecord876240::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    first.SaveGame(a_buffer);
    second.SaveGame(a_buffer);
    SaveObject854fa0(a_buffer, object);
}
