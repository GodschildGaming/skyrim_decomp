// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; declarations from an included merged header).
// Code origin: adapted from the merged unit skyrim/ai/combat/CombatInventoryItemOneHandedBlock_82e0e0 (0x82e0e0): same constructor for another item class; callees, data and types checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatInventoryItemShield: EXE_RTTI
// CombatInventoryItemShield::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatInventoryItemShield, CombatInventoryItem, maxRange: declared in CombatInventoryItemShield_82dc60.h, labelled there
#pragma once

#include <cstddef>

#include "CombatInventoryItemShield_82dc60.h"

static_assert(offsetof(CombatInventoryItemShield, maxRange) == 0x30, "maxRange offset");
static_assert(sizeof(CombatInventoryItemShield) == 0x38, "CombatInventoryItemShield size");
