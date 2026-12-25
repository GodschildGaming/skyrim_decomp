// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the player class comes from the included merged header.
// SPDX-License-Identifier: CC0-1.0
// OnPlayerValueChanged6c6ef0, g_player3230778, g_actor31df300, a_actor, a_av, a_prevValue, a_delta: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "PlayerCharacter_751810.h"

class Actor;

extern PlayerCharacter* g_player3230778;
// guess: the player once more, as an actor.
extern Actor* g_actor31df300;

void OnPlayerValueChanged6c6ef0(Actor* a_actor, std::int32_t a_av, float a_prevValue, float a_delta);
