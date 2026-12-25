// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; community headers, sibling sources and symbol names through bhkRigidBody.h).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x405b70 (reconstruction/unmapped/support/FreeFunction_405b70.cpp); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PushTemporaryMass: CRASHLOGGER_PDB(59818@2026.10.24)
// kSavedMassKey405a80, a_body, a_mass, saved: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkRigidBody.h"
#include "../unmapped/support/FreeFunction_405b70.h"

// Gives a body another mass and keeps the one it had as a property of the Havok body.
void PushTemporaryMass(Owner_405b70* a_body, float a_mass);  // compared: 0x405a80
