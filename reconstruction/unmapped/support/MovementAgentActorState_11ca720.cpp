// Source exposure: mixed (the pinned image listing and the executable's run-time type information; the included header draws on community source and the pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; the interface types are used from the included header.
// 0x11ca720 MovementAgentActorState::RegisterInterfaces
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// CI hash: 0x11ca720 ?RegisterInterfaces@MovementAgentActorState@@UEAAXPEAVIMovementControllerRegisterInterface@@@Z
#include "MovementAgentActorState_11ca720.h"

// Remembers the controller, then registers the two interface subobjects under their names.
void MovementAgentActorState::RegisterInterfaces(IMovementControllerRegisterInterface* a_controller)
{
    registerInterface = a_controller;
    a_controller->RegisterInterface(firstInterfaceName11ca720, static_cast<InterfaceA11ca720*>(this));
    // NOTE: original makes the second call through the stored member, not through the parameter.
    registerInterface->RegisterInterface(secondInterfaceName11ca720, static_cast<InterfaceB11ca720*>(this));
}