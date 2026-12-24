// Source exposure: mixed (declarations through the included header; the pinned image listing).
// Code origin: adapted from the twin 0x75e170 (skyrim_shared/actors/PlayerCharacter_75e170), whose class and globals are used.
// SPDX-License-Identifier: CC0-1.0
// 0x763e60 Function763e60
// CI hash: 0x763e60 ?Function763e60@@YAXXZ
// Adapted bodies: the compared body, from its twin 0x75e170 (skyrim_shared/actors/PlayerCharacter_75e170)
#include "FreeFunction_763e60.h"

// Copies the three floats at 0x54 of the player object to the saved player location.
void Function763e60()
{
    PlayerCharacter* player = gPlayerSingleton;
    gPlayerLocation.x = player->unk54.x;
    gPlayerLocation.y = player->unk54.y;
    gPlayerLocation.z = player->unk54.z;
}
