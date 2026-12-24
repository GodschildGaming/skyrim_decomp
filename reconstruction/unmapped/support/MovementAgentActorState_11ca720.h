// Source exposure: mixed (the pinned image listing and the executable's run-time type information; the included header draws on community source and the pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; the interface types are used from the included header.
// MovementAgentActorState: STANDIN EXE_RTTI; only what the function uses is declared
// MovementAgentActorState::RegisterInterfaces, MovementAgentActorState::Unk_01 to MovementAgentActorState::Unk_03, MovementAgentActorState::registerInterface, MovementAgentActorState::unk30, InterfaceA11ca720, InterfaceB11ca720, StageBase11ca720, firstInterfaceName11ca720, secondInterfaceName11ca720: GUESS(low)
// MovementAgent, IMovementInterface, IPipelineStageInterface, IMovementControllerRegisterInterface, RegisterInterface, BSFixedString: from skyrim/ai/movement/MovementAgentPathFollowerStandard_11ccfa0.h, labelled there
// a_controller: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "skyrim/ai/movement/MovementAgentPathFollowerStandard_11ccfa0.h"

// Interface subobject whose address is registered under the first name; only its table pointer is known.
class InterfaceA11ca720 : public IMovementInterface {};

// Interface subobject whose address is registered under the second name; only its table pointer is known.
class InterfaceB11ca720 : public IMovementInterface {};

// Stage base placed ahead of the registered interfaces; only its table pointer is known.
class StageBase11ca720 : public IPipelineStageInterface {};

class MovementAgentActorState :
    public MovementAgent,     // 00
    public StageBase11ca720,  // 18
    public InterfaceA11ca720, // 20
    public InterfaceB11ca720  // 28
{
public:
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    // Remembers the controller and registers two of its own interfaces with it.
    virtual void RegisterInterfaces(IMovementControllerRegisterInterface* a_controller);  // 04

    std::uint64_t                         unk30[4];           // 30
    IMovementControllerRegisterInterface* registerInterface;  // 50
};

extern const BSFixedString firstInterfaceName11ca720;   // not yet defined in this repository
extern const BSFixedString secondInterfaceName11ca720;  // not yet defined in this repository