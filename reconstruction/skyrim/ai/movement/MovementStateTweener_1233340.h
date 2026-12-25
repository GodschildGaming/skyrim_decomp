// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementStateTweener (in the suffixed name): EXE_RTTI
// MovementAgent: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; from the included MovementStateTweener_12331d0.h
// IMovementState, IMovementInterface: EXE_RTTI; from the same header
// InterfaceRegistry1233340, RegisterInterface, Slot00, Slot01, Slot02, Slot03, Slot04, registry, a_registry, a_name, a_interface: GUESS(low)
// GetMovementStateInterfaceName, InterfaceName: GUESS(low); from the same header
#pragma once

#include <cstddef>

#include "MovementStateTweener_12331d0.h"

// Keeps movement interfaces by name; the merged MovementInterfaceProvider declares slot 1 without its arguments.
class InterfaceRegistry1233340
{
public:
    virtual void Slot00();
    virtual void RegisterInterface(const InterfaceName& a_name, IMovementInterface* a_interface);  // 01
};

// The merged MovementStateTweener lacks this virtual and holds the registry under the provider type.
class MovementStateTweener_1233340 : public MovementAgent, public IMovementState
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04(InterfaceRegistry1233340* a_registry);  // 04, compared: 0x1233340

    InterfaceRegistry1233340* registry;  // 20
};
static_assert(sizeof(MovementStateTweener_1233340) == 0x28, "size up to the registry");
