// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling body; community declarations through the included headers).
// Code origin: adapted from the sibling decompilation's body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// deactivateAsCriticalOperation, deactivate: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpEntity_b4b1f0: GUESS(low)
// Adapted bodies: hkpEntity_b4b1f0::deactivateAsCriticalOperation, from the sibling body cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/entity/hkpentity.cpp:258 (deactivateEntity)
#pragma once

#include "hkpEntity_b4b1a0.h"

// The entity with the deactivation functions that the shared header lacks.
class hkpEntity_b4b1f0 : public hkpEntity
{
public:
    void deactivateAsCriticalOperation();

private:
    void deactivate();  // callee at 0xb4b0c0
};
