// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConstraintChain_10ed6c0: STANDIN EXE_RTTI; the class is bhkConstraintChain, seen here with the members of its base only
// ConstraintChainData10ed6c0, ConstraintChainInfo10ed6c0: GUESS(low) STANDIN
// GetChainInfo, CopyElements, count, capacity, doubled, data, bodies, a_info, a_destination, a_source: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"
#include "../unmapped/support/bhkConstraint_1092320.h"

// The Havok constraint of a chain: an ordinary constraint plus the bodies it links.
struct ConstraintChainData10ed6c0 : ConstraintData1092320
{
    std::uint8_t unk40[0x30];  // 40
    hkArray<void*> bodies;     // 70
};
static_assert(offsetof(ConstraintChainData10ed6c0, bodies) == 0x70, "chain bodies offset");

// The description of a constraint plus the bodies of the chain.
struct ConstraintChainInfo10ed6c0 : ConstraintInfo1092320
{
    hkArray<void*> bodies;  // 28
};
static_assert(offsetof(ConstraintChainInfo10ed6c0, bodies) == 0x28, "info bodies offset");

class bhkConstraintChain_10ed6c0 : public bhkConstraint
{
public:
    void GetChainInfo(ConstraintChainInfo10ed6c0* a_info);  // compared: 0x10ed6c0
};
