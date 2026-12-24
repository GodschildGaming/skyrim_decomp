// Source exposure: mixed (the pinned image listing; sibling source; the twin unit reconstruction/unmapped/support/Ownerc22ca0_c22ca0).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc22ca0 (unmapped/support/Ownerc22ca0_c22ca0): source copied, names replaced by placeholders, and the values that differ set to this function's; the routine's name and the motor fields' names come from the sibling; the schema's first, type and schemas fields, the class and type names and the offset placeholders are this project's.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc25ec0 Ownerc25ec0::CommitJacobian
// Adapted bodies: Ownerc25ec0::CommitJacobian, copied from the twin unit reconstruction/unmapped/support/Ownerc22ca0_c22ca0 (this project, CC0-1.0), whose body is adapted from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_009e0000_o2.cpp (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_009e0000_o2.cpp (_hk1dAngularVelocityMotorCommitJacobian, CC0-1.0)
// CI hash: 0xc25ec0 ?CommitJacobian@Ownerc25ec0@@SAXAEBUMotorInfoc25ec0@@AEBUQueryInc25ec0@@AEAUJacobianc25ec0@@AEAUSchemaOutc25ec0@@@Z
#include "Ownerc25ec0_c25ec0.h"

namespace
{
    // Small amount added to the first word of a schema before its type is set.
    constexpr float kEpsilon = 1.192092896e-07F;
    // guess: the type tag of the schema written here.
    constexpr std::uint8_t kSchemaType = 0xA;
}

// Writes the right-hand side of the jacobian, then appends one motor schema built from the motor settings and
// the step times, and moves the schema stream on past it.
void Ownerc25ec0::CommitJacobian(const MotorInfoc25ec0& a_info, const QueryInc25ec0& a_in, Jacobianc25ec0& a_jac,
                                 SchemaOutc25ec0& a_out)
{
    a_jac.angularRhs = a_info.targetPosition * a_in.substepInvDeltaTime;
    Schemac25ec0* schema = a_out.schemas;
    schema->first = schema->first + kEpsilon;
    schema->type = kSchemaType;
    schema->maxImpulse = a_info.maxForce * a_in.microStepDeltaTime;
    schema->minImpulse = a_info.minForce * a_in.microStepDeltaTime;
    schema->velocity = a_info.targetVelocity;
    schema->tau = a_info.tau;
    schema->damping = a_info.damping;
    a_out.schemas = schema + 1;
}
