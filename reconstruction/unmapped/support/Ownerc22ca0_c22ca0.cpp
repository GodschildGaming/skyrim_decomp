// Source exposure: mixed (the pinned image listing; sibling source).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the Fallout 3 sibling decompilation's angular velocity motor commit; the class names and layouts are placeholders, and the routine's name and the motor fields' names come from the sibling (the schema's first, type and schemas fields are this project's guesses).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc22ca0 Ownerc22ca0::CommitJacobian
// Adapted bodies: Ownerc22ca0::CommitJacobian, momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_009e0000_o2.cpp (_hk1dAngularVelocityMotorCommitJacobian, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_009e0000_o2.cpp (_hk1dAngularVelocityMotorCommitJacobian, CC0-1.0)
// CI hash: 0xc22ca0 ?CommitJacobian@Ownerc22ca0@@SAXAEBUMotorInfoc22ca0@@AEBUQueryInc22ca0@@AEAUJacobianc22ca0@@AEAUSchemaOutc22ca0@@@Z
#include "Ownerc22ca0_c22ca0.h"

namespace
{
    // Small amount added to the first word of a schema before its type is set.
    constexpr float kEpsilon = 1.192092896e-07F;
    // guess: the type tag of the schema written here.
    constexpr std::uint8_t kSchemaType = 0xF;
}

// Writes the right-hand side of the jacobian, then appends one motor schema built from the motor settings and
// the step times, and moves the schema stream on past it.
void Ownerc22ca0::CommitJacobian(const MotorInfoc22ca0& a_info, const QueryInc22ca0& a_in, Jacobianc22ca0& a_jac,
                                 SchemaOutc22ca0& a_out)
{
    a_jac.angularRhs = a_info.targetPosition * a_in.substepInvDeltaTime;
    Schemac22ca0* schema = a_out.schemas;
    schema->first = schema->first + kEpsilon;
    schema->type = kSchemaType;
    schema->maxImpulse = a_info.maxForce * a_in.microStepDeltaTime;
    schema->minImpulse = a_info.minForce * a_in.microStepDeltaTime;
    schema->velocity = a_info.targetVelocity;
    schema->tau = a_info.tau;
    schema->damping = a_info.damping;
    a_out.schemas = schema + 1;
}
