// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing; the sources of the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup_821190, CombatTarget_821190: GUESS(low) STANDIN; views of CombatGroup and CombatTarget
// groupID, groupIndex, targets, members, detectionListener, targetHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// Function821190, unk04, first, handle, target, a_actor, kMode821190: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatGroup_821260.h"

struct CombatTarget_821190
{
    ActorHandle  targetHandle;  // 00
    std::uint8_t unk04[0xA4];   // 04
};
static_assert(sizeof(CombatTarget_821190) == 0xA8, "CombatTarget size");

constexpr std::int32_t kMode821190 = 3;

// The merged CombatGroup of CombatGroup_821260.h declares its targets as plain bytes.
class CombatGroup_821190
{
public:
    void Function821190(Actor* a_actor);

    std::uint32_t                 groupID;            // 00
    std::uint32_t                 groupIndex;         // 04
    BSTArray<CombatTarget_821190> targets;            // 08
    BSTArray<CombatMember>        members;            // 20
    CombatGroupDetectionListener* detectionListener;  // 38
};
static_assert(offsetof(CombatGroup_821190, targets) == 0x08, "CombatGroup targets offset");
static_assert(offsetof(CombatGroup_821190, detectionListener) == 0x38, "CombatGroup detectionListener offset");
