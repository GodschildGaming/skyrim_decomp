// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPhantom, hkpSimpleShapePhantom: EXE_RTTI STANDIN; only what these functions need is declared
// hkpPhantom::AddOverlappingCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpSimpleShapePhantom::orderDirty: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionb4f280, unk10, overlappingCollidables: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpPhantom (hkpWorldObject); hkpSimpleShapePhantom (hkpShapePhantom)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpPhantom : public hkReferencedObject
{
public:
    virtual void AddOverlappingCollidable(hkpCollidable* a_collidable) = 0;
    std::int32_t Functionb4f280(hkpCollidable* a_collidable);

    std::uint8_t unk10[0x190];  // 10
};

class hkpSimpleShapePhantom : public hkpPhantom
{
public:
    void AddOverlappingCollidable(hkpCollidable* a_collidable) override;

    hkArray<hkpCollidable*> overlappingCollidables;  // 1A0
    hkBool                  orderDirty;              // 1B0
};
