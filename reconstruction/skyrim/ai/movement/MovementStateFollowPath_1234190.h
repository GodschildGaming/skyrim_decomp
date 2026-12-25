// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementStateFollowPath (in the suffixed name): EXE_RTTI
// MovementAgent: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; from MovementStateTweener_12331d0.h
// IMovementState, IMovementInterface: EXE_RTTI; from the same header
// Slot01, Slot02, Slot03, Slot04, registry, a_registry: GUESS(low)
// InterfaceRegistry1233340, RegisterInterface: GUESS(low); from MovementStateTweener_1233340.h
// GetFollowPathInterfaceName, InterfaceName: GUESS(low); from MovementStateFollowPath_1234020.h
#pragma once

#include <cstddef>

#include "MovementStateFollowPath_1234020.h"
#include "MovementStateTweener_1233340.h"

// The merged MovementStateFollowPath lacks this virtual and holds the registry under the provider type.
class MovementStateFollowPath_1234190 : public MovementAgent, public IMovementState
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04(InterfaceRegistry1233340* a_registry);  // 04, compared: 0x1234190

    InterfaceRegistry1233340* registry;  // 20
};
static_assert(sizeof(MovementStateFollowPath_1234190) == 0x28, "size up to the registry");
