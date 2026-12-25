// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names through the included shared headers and here).
// Code origin: original reconstruction from the pinned image listing; the vector copy follows the matched 0x7a33d0 (reconstruction/unmapped/leaves/MovementHandlerAgentDirectControl_7a33d0.h).
// SPDX-License-Identifier: CC0-1.0
// MovementHandlerAgentDirectControl: EXE_RTTI
// Func7_1406FA5A0: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorState: GUESS(low) STANDIN; partial view, only the slots the function calls
// Unk_07, DoGetMovementSpeed, DoGetRotationSpeed, Function11d6a50, Function11d6b30: GUESS(low); as in ActorState_11d6a50.h and ActorState_11d6b30.h, which declare one of the two functions each
// MovementVector3, g_zeroVector, direction, speed, rotation, state, unk08, unk18, x, y, z, a_rhs, a_direction, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MovementVector3
{
    MovementVector3& operator=(const MovementVector3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern MovementVector3 g_zeroVector;

class ActorState
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual float DoGetMovementSpeed();                  // 05
    virtual float DoGetRotationSpeed();                  // 06
    virtual void  Unk_07(MovementVector3& a_direction);  // 07

    float Function11d6a50(float a_value);
    float Function11d6b30(float a_value);
};

class MovementHandlerAgentDirectControl
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Func7_1406FA5A0();  // 07

    std::uint64_t   unk08;      // 08
    ActorState*     state;      // 10
    std::uint64_t   unk18;      // 18
    MovementVector3 direction;  // 20
    float           speed;      // 2C
    MovementVector3 rotation;   // 30
};
static_assert(offsetof(MovementHandlerAgentDirectControl, state) == 0x10, "MovementHandlerAgentDirectControl::state offset");
static_assert(offsetof(MovementHandlerAgentDirectControl, rotation) == 0x30, "MovementHandlerAgentDirectControl::rotation offset");
