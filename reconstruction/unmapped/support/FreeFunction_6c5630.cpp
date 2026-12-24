// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: adapted from the twin 0x6c55e0 (skyrim_shared/actors/Character_6c55e0), whose types are used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6c5630 Function6c5630
// CI hash: 0x6c5630 ?Function6c5630@@YAPEAUActorValueModifiers@@PEAVCharacter@@H@Z
// Adapted bodies: the compared body, from LookupModifiers of its twin 0x6c55e0 (skyrim_shared/actors/Character_6c55e0)
#include "FreeFunction_6c5630.h"

// Returns the modifiers of an actor value: four values have them in the character itself, the others in its value storage.
ActorValueModifiers* Function6c5630(Character* a_character, std::int32_t a_actorValue)
{
    switch (a_actorValue) {
    case 0x18:
        return &a_character->healthModifiers;
    case 0x19:
        return &a_character->magickaModifiers;
    case 0x1A:
        return &a_character->staminaModifiers;
    case 0x25:
        return &a_character->voiceModifiers;
    default:
        return FindOrAddModifiers_6e3590(&a_character->avStorage, a_actorValue);
    }
}
