// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: adapted from the twin 0x6c55e0 (skyrim_shared/actors/Character_6c55e0), whose types are used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function6c5630, FindOrAddModifiers_6e3590, a_character, a_actorValue, a_storage: GUESS(low)
#pragma once

#include "../../skyrim_shared/actors/Character_6c55e0.h"

#include <cstdint>

// callee at 0x6e3590, declared only; guess: like the lookup of the twin, but adds an entry when the value has none
ActorValueModifiers* FindOrAddModifiers_6e3590(ActorValueStorage* a_storage, std::int32_t a_actorValue);

ActorValueModifiers* Function6c5630(Character* a_character, std::int32_t a_actorValue);  // compared: 0x6c5630
