// Source exposure: mixed (the pinned image listing; the image's run-time type information; sibling source fo4-private@1b765c70 through the merged unit named below).
// Code origin: the class and the destructor body are those of the merged unit for 0x7a3750 (unmapped/leaves/MovementHandlerAgentDirectControl_7a3750), which compares the deleting destructor.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentDirectControl.cpp:79
// 0x7a2a10 MovementHandlerAgentDirectControl::~MovementHandlerAgentDirectControl
// CI hash: 0x7a2a10 ??1MovementHandlerAgentDirectControl@@UEAA@XZ
// Adapted bodies: MovementHandlerAgentDirectControl::~MovementHandlerAgentDirectControl, from the merged unit for 0x7a3750 (unmapped/leaves/MovementHandlerAgentDirectControl_7a3750)
#include "MovementHandlerAgentDirectControl_7a2a10.h"

// Drops the pointer; nothing is freed or released here.
MovementHandlerAgentDirectControl::~MovementHandlerAgentDirectControl()
{
    if (pRegisterInterface) {
        pRegisterInterface = nullptr;
    }
}
