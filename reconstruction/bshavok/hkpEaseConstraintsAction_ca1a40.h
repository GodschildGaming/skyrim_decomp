// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpEntity, hkpEaseConstraintsAction: EXE_RTTI STANDIN; only what these functions need is declared
// hkpEaseConstraintsAction::entities: CRASHLOGGER_PDB(59818@2026.10.24)
// GetEntities, unk10: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpEaseConstraintsAction (hkpArrayAction, hkpAction)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpEntity;

class hkpEaseConstraintsAction : public hkReferencedObject
{
public:
    virtual void GetEntities(hkArray<hkpEntity*>& a_entitiesOut);

    std::uint8_t        unk10[0x20];  // 10
    hkArray<hkpEntity*> entities;     // 30
};
