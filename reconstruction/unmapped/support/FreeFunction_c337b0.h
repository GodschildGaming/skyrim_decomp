// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Callbackc337b0, Agentc337b0, Bodyc337b0, GetTypec337b0, Inputc337b0, unk00, unk08, bodyA, bodyB, typeA, typeB, unk20, unk28, unk30, a_unused, a_agent, a_bodyA, a_bodyB, a_arg5, a_arg6, a_arg7, input: GUESS(low); unk names are by offset or slot
// Objc9cbd0, Functionc9cbd0: declared and labelled in the included merged header
// Adapted bodies: none

#pragma once

#include <cstddef>
#include <cstdint>

#include "Objc9cbd0.h"

// guess: one of the two things that are tested against each other; only the slot that is called is known.
class Bodyc337b0
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void* GetTypec337b0();  // slot 4
};

// The object that the callback works for.
struct Agentc337b0
{
    void* unk00;  // 00
    void* unk08;  // 08; only its address is used
};
static_assert(offsetof(Agentc337b0, unk08) == 0x08, "unk08 offset");

// The arguments, packed for the function that does the work.
struct Inputc337b0
{
    Bodyc337b0** bodyA;  // 00
    Bodyc337b0** bodyB;  // 08
    void*        typeA;  // 10
    void*        typeB;  // 18
    void*        unk20;  // 20
    void*        unk28;  // 28
    void*        unk30;  // 30
};
static_assert(sizeof(Inputc337b0) == 0x38, "Inputc337b0 size");

// The merged FreeFunction_c33720.h declares this callback without parameters, because it only takes the address.
void Callbackc337b0(void* a_unused, Agentc337b0* a_agent, Bodyc337b0** a_bodyA, Bodyc337b0** a_bodyB, void* a_arg5, void* a_arg6, void* a_arg7);  // compared: 0xc337b0
