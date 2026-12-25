// Source exposure: mixed (CrashLogger PDB names; the image's run-time type information; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the start of the body follows the merged 0x10917a0 (reconstruction/bshavok/bhkConstraint_10917a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConstraintChain_10ecdf0: STANDIN EXE_RTTI; the merged bhkConstraintChain has no base class
// bhkConstraintChain_10ecdf0::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// ConstraintChainInstance_10ecdf0, instance, chainedEntities, unk08, unk00, a_object: GUESS(low) STANDIN; the Havok object of the chain
#pragma once

#include "bshavok/bhkConstraint_10917a0.h"
#include "bshavok/hkArray.h"

class hkpEntity;

struct ConstraintChainInstance_10ecdf0
{
    std::uint8_t        unk00[0x70];      // 00
    hkArray<hkpEntity*> chainedEntities;  // 70, guess: the elements are only compared here
};
static_assert(offsetof(ConstraintChainInstance_10ecdf0, chainedEntities) == 0x70, "ConstraintChainInstance_10ecdf0::chainedEntities offset");

class bhkConstraintChain_10ecdf0 : public bhkConstraint
{
public:
    bool IsEqual(NiObject* a_object) override;  // 1C, compared: 0x10ecdf0

    std::uint64_t                    unk08;     // 08
    ConstraintChainInstance_10ecdf0* instance;  // 10
};
static_assert(offsetof(bhkConstraintChain_10ecdf0, instance) == 0x10, "bhkConstraintChain_10ecdf0::instance offset");
