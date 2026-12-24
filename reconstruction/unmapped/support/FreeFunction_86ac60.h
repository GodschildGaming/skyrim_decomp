// Source exposure: mixed (pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSEncounterZone, ENCOUNTER_ZONE_DATA::flags, kDisableCombatBoundary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function_86ac60, a_zone, a_other, HasZoneFlag, a_flags, a_bit, gDefaultEncounterZone: GUESS(low); the global keeps the name reconstruction/skyrim_shared/world/TESObjectCELL.h gives it
#pragma once

#include <cstdint>

#include "../../skyrim_shared/world/BGSEncounterZone.h"

extern BGSEncounterZone* gDefaultEncounterZone;

// Whether two zones count as one for combat; a missing zone stands for the default one.
bool Function_86ac60(const BGSEncounterZone* a_zone, const BGSEncounterZone* a_other);
