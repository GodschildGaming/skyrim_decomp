// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original; declarations written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BGSEncounterZone, location: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included merged header
// BGSLocation::unkEC: GUESS(low); declared in the included merged header
// BGSEncounterZone_28fba0, BGSEncounterZone_28fba0::GetLocationUnkEC: GUESS(low); the owner is taken from the merged BGSEncounterZone members around this address
#pragma once

#include <cstdint>

#include "BGSEncounterZone_28f920.h"

// guess: a member of the encounter zone. The merged BGSEncounterZone lacks this reader.
class BGSEncounterZone_28fba0 : public BGSEncounterZone
{
public:
    std::uint8_t GetLocationUnkEC() const;  // compared: 0x28fba0
};
