// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc337b0 Callbackc337b0
// CI hash: 0xc337b0 ?Callbackc337b0@@YAXPEAXPEAUAgentc337b0@@PEAPEAVBodyc337b0@@2000@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
#include "FreeFunction_c337b0.h"

// Packs its arguments, with what each of the two bodies returns for itself, and passes them to the agent's second member.
void Callbackc337b0(void* a_unused, Agentc337b0* a_agent, Bodyc337b0** a_bodyA, Bodyc337b0** a_bodyB, void* a_arg5, void* a_arg6, void* a_arg7)
{
    static_cast<void>(a_unused);
    Bodyc337b0* bodyA = *a_bodyA;
    Bodyc337b0* bodyB = *a_bodyB;
    Inputc337b0 input;
    input.unk20 = a_arg5;
    input.unk28 = a_arg6;
    input.unk30 = a_arg7;
    input.bodyA = a_bodyA;
    input.bodyB = a_bodyB;
    input.typeA = bodyA->GetTypec337b0();
    input.typeB = bodyB->GetTypec337b0();
    Objc9cbd0::Functionc9cbd0(&a_agent->unk08, &input);
}
