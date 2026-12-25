// Source exposure: mixed (the image's run-time type information; CrashLogger PDB layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MovementAgent, NullMovementState: EXE_RTTI
// IMovementState_1220020: STANDIN EXE_RTTI; IMovementState with an inline destructor, which the merged header does not give its base
// BSIntrusiveRefCounted, refCount, movementState: CRASHLOGGER_PDB(59818@2026.10.24); the PDB layout of the class
// MovementAgent_1220020, BSIntrusiveRefCounted_1220020, GetNullMovementState_1220020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IMovementState_1220020
{
public:
    virtual ~IMovementState_1220020() {}  // 00
};

// The state an agent has before it is given one.
class NullMovementState : public IMovementState_1220020
{
public:
    ~NullMovementState() override {}
};

// The one shared null state, built at the first call.
inline IMovementState_1220020* GetNullMovementState_1220020()
{
    static NullMovementState state;
    return &state;
}

class BSIntrusiveRefCounted_1220020
{
public:
    BSIntrusiveRefCounted_1220020() : refCount(0) {}

    std::uint32_t refCount;  // 00
};

// The merged MovementAgent headers declare no constructor.
class MovementAgent_1220020 : public BSIntrusiveRefCounted_1220020
{
public:
    MovementAgent_1220020();  // compared: 0x1220020
    virtual ~MovementAgent_1220020();

    IMovementState_1220020* movementState;  // 10
};
static_assert(sizeof(MovementAgent_1220020) == 0x18, "MovementAgent size");
