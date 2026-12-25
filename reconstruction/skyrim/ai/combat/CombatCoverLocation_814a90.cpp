// Source exposure: mixed (the executable's run-time type information; 2013 linker map names, CrashLogger PDB names and community declarations through the included merged header; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, following the merged CombatCoverLocation_816230; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x814a90 CombatCoverLocation::~CombatCoverLocation
// CI hash: 0x814a90 ??1CombatCoverLocation@@UEAA@XZ
// Adapted bodies: CombatCoverLocation::~CombatCoverLocation, from the merged CombatCoverLocation_816230, which compares the deleting destructor.
#include "CombatCoverLocation_814a90.h"

// Gives the reserved cover back before the location goes away.
CombatCoverLocation::~CombatCoverLocation()
{
    // The merged CombatManager has this pointer as an unknown value of eight bytes.
    CombatCoverReservation* reservation = reinterpret_cast<CombatCoverReservation*>(g_combatManager3254a78->unk30);
    reservation->UnreserveCover(this);
}
