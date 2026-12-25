// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the image's run-time type information; the creator template from the sibling declarations, through the included header; community declarations; sibling-build symbol names through the included shared header).
// Code origin: the class and the constructor follow MovementHandlerAgentSprintActionTrigger_7a58f0.h of the open pull request #3879 at d18db2149c (same contributor, MIT), where the constructor is inline; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementHandlerAgentPlayerControls, IMovementSetPlayerControls: EXE_RTTI STANDIN; partial views
// MovementHandlerAgentPlayerControls::MovementHandlerAgentPlayerControls: CRASHLOGGER_PDB(59818@2026.10.24)
// unk28, unk38, unk40, unk48, unk4C, lock: GUESS(low)
// g_setting20b8110, g_setting20b8128: GUESS(low); the values of two settings, named for their addresses
// MovementAgent, MovementHandlerAgent: from MovementPathManagerAgentLoadedAreaMonitor_12273f0.h, labelled there
// BSReadWriteLock: from bscore/BSReadWriteLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "skyrim/ai/movement/MovementPathManagerAgentLoadedAreaMonitor_12273f0.h"

extern float g_setting20b8110;
extern bool  g_setting20b8128;

// A partial view: only the destructor is declared, and the base IMovementInterface is left out.
struct IMovementSetPlayerControls
{
    virtual ~IMovementSetPlayerControls();  // 00
};

class MovementHandlerAgentPlayerControls : public MovementHandlerAgent, public IMovementSetPlayerControls
{
public:
    // Takes two fields from settings and clears the others.
    MovementHandlerAgentPlayerControls();  // compared: 0x7a3b70

    void*           unk28;  // 28
    BSReadWriteLock lock;   // 30
    std::uint32_t   unk38;  // 38
    void*           unk40;  // 40
    float           unk48;  // 48
    bool            unk4C;  // 4C
};
static_assert(offsetof(MovementHandlerAgentPlayerControls, unk28) == 0x28, "MovementHandlerAgentPlayerControls::unk28 offset");
static_assert(offsetof(MovementHandlerAgentPlayerControls, lock) == 0x30, "MovementHandlerAgentPlayerControls::lock offset");
static_assert(offsetof(MovementHandlerAgentPlayerControls, unk38) == 0x38, "MovementHandlerAgentPlayerControls::unk38 offset");
static_assert(offsetof(MovementHandlerAgentPlayerControls, unk40) == 0x40, "MovementHandlerAgentPlayerControls::unk40 offset");
static_assert(offsetof(MovementHandlerAgentPlayerControls, unk48) == 0x48, "MovementHandlerAgentPlayerControls::unk48 offset");
static_assert(offsetof(MovementHandlerAgentPlayerControls, unk4C) == 0x4C, "MovementHandlerAgentPlayerControls::unk4C offset");
static_assert(sizeof(MovementHandlerAgentPlayerControls) == 0x50, "MovementHandlerAgentPlayerControls size");
