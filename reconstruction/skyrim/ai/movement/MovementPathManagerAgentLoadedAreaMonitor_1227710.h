// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: adapted from the merged twin skyrim/ai/combat/CombatPathingRequest_8e4f90.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MovementPathManagerAgentLoadedAreaMonitor (in the suffixed name): EXE_RTTI
// IMovementPathManagerAgent1227710, Slot01, Slot02, unk20, path, a_unk, a_path: GUESS(low) STANDIN; the image's type information names the interface IMovementPathManagerAgent
// MovementAgent: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; from MovementAgent.h
// CombatPathRef8e4f90, CombatPath8e4f90: GUESS(low); from skyrim/ai/combat/CombatPathingRequest_8e4f90.h, the same counted path object
#pragma once

#include <cstddef>
#include <cstdint>

#include "../combat/CombatPathingRequest_8e4f90.h"
#include "MovementAgent.h"

// The path manager interface, up to the slot used here; the merged views declare that slot without its arguments or not at all.
class IMovementPathManagerAgent1227710
{
public:
    virtual ~IMovementPathManagerAgent1227710();                            // 00
    virtual void Slot01();                                                  // 01
    virtual void Slot02(void* a_unk, const CombatPathRef8e4f90& a_path);  // 02
};

// The merged view of this class lacks its bases and the path member.
class MovementPathManagerAgentLoadedAreaMonitor_1227710 :
    public MovementAgent,                    // 00
    public IMovementPathManagerAgent1227710  // 18
{
public:
    void Slot02(void* a_unk, const CombatPathRef8e4f90& a_path) override;  // compared: 0x1227710

    std::uint64_t unk20;       // 20
    CombatPathRef8e4f90 path;  // 28
};
static_assert(sizeof(MovementPathManagerAgentLoadedAreaMonitor_1227710) == 0x30, "size up to the path");
