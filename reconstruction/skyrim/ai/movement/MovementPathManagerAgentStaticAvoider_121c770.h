// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: adapted from the merged twin skyrim/ai/movement/Owner1227f10.cpp and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementPathManagerAgentStaticAvoider (in the suffixed name), IMovementPathManagerAgent, IMovementSetStaticAvoider (in the suffixed name): EXE_RTTI STANDIN; one virtual slot is declared for each interface
// IMovementQueryStaticAvoider, IMovementInterface: EXE_RTTI; from IMovementQueryStaticAvoider_121d2f0.h
// MovementAgent: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; from MovementAgent.h
// InterfaceRegistry121c770, RegisterInterface, Slot00, Slot01, Slot02, Slot03, Slot04, registry, unk30, a_registry, a_name, a_interface: GUESS(low)
// Obj17b6b70::g_unk3350b18, Obj17b6b80::g_unk3350b10: GUESS(low) STANDIN; the interface names, from the units of their teardown
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../unmapped/support/Obj17b6b70.h"
#include "../../../unmapped/support/Obj17b6b80.h"
#include "IMovementQueryStaticAvoider_121d2f0.h"
#include "MovementAgent.h"

class IMovementPathManagerAgent
{
public:
    virtual ~IMovementPathManagerAgent();  // 00
};

// The merged IMovementSetStaticAvoider is in a header that cannot be used with that of the query interface.
class IMovementSetStaticAvoider_121c770 : public IMovementInterface
{
};

// Keeps movement interfaces by name.
class InterfaceRegistry121c770
{
public:
    virtual void Slot00();
    virtual void RegisterInterface(const BSFixedString& a_name, IMovementInterface* a_interface);  // 01
};

// The merged views of this class lack its bases, the registry member and this virtual.
class MovementPathManagerAgentStaticAvoider_121c770 :
    public MovementAgent,                     // 00
    public IMovementPathManagerAgent,         // 18
    public IMovementQueryStaticAvoider,       // 20
    public IMovementSetStaticAvoider_121c770  // 28
{
public:
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04(InterfaceRegistry121c770* a_registry);  // 04, compared: 0x121c770

    std::uint64_t unk30;                 // 30
    InterfaceRegistry121c770* registry;  // 38
};
static_assert(sizeof(MovementPathManagerAgentStaticAvoider_121c770) == 0x40, "size up to the registry");
