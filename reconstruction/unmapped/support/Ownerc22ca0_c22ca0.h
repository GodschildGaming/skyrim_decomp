// Source exposure: mixed (the pinned image listing; sibling source).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the Fallout 3 sibling decompilation's angular velocity motor commit; the class names and layouts are placeholders, and the routine's name and the motor fields' names come from the sibling (the schema's first, type and schemas fields are this project's guesses).
// Ownerc22ca0, MotorInfoc22ca0, QueryInc22ca0, Jacobianc22ca0, SchemaOutc22ca0, Schemac22ca0, kEpsilon, kSchemaType: GUESS(low) STANDIN; partial views, only what the code uses is declared
// Ownerc22ca0::CommitJacobian: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the sibling names the routine _hk1dAngularVelocityMotorCommitJacobian
// targetPosition, targetVelocity, maxForce, minForce, tau, damping, microStepDeltaTime, substepInvDeltaTime, angularRhs, maxImpulse, minImpulse, velocity: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); field and value names of the sibling's body, which this unit adapts
// first, type, schemas, unk00, unk04, unk34: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_009e0000_o2.cpp (_hk1dAngularVelocityMotorCommitJacobian, CC0-1.0)
// a_in, a_info, a_jac, a_out, schema: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// The motor settings that a constraint hands to the commit.
struct MotorInfoc22ca0
{
    float targetPosition;  // 00
    float targetVelocity;  // 04
    float maxForce;        // 08
    float minForce;        // 0C
    float tau;             // 10
    float damping;         // 14
};

// The step times of the constraint query.
struct QueryInc22ca0
{
    float unk00;                // 00
    float microStepDeltaTime;   // 04
    float substepInvDeltaTime;  // 08
};

// The jacobian the commit fills in; only its right-hand side is written.
struct Jacobianc22ca0
{
    float unk00[7];     // 00
    float angularRhs;   // 1C
};
static_assert(offsetof(Jacobianc22ca0, angularRhs) == 0x1C, "angularRhs offset");

// One motor schema in the stream of schemas that the constraint writes.
struct Schemac22ca0
{
    union {
        float first;         // 00
        std::uint8_t type;   // 00
    };
    std::uint32_t unk04[7];  // 04
    float maxImpulse;        // 20
    float minImpulse;        // 24
    float velocity;          // 28
    float tau;               // 2C
    float damping;           // 30
    std::uint32_t unk34[3];  // 34
};
static_assert(sizeof(Schemac22ca0) == 0x40, "schema size");
static_assert(offsetof(Schemac22ca0, maxImpulse) == 0x20, "maxImpulse offset");

// The place that the next schema is written to.
struct SchemaOutc22ca0
{
    Schemac22ca0* schemas;  // 00
};

// guess: placeholder for the constraint helper class; the helper has no state of its own.
class Ownerc22ca0
{
public:
    // Writes the right-hand side of the jacobian, then appends one motor schema built from the motor settings and
    // the step times, and moves the schema stream on past it.
    static void CommitJacobian(const MotorInfoc22ca0& a_info, const QueryInc22ca0& a_in, Jacobianc22ca0& a_jac,
                               SchemaOutc22ca0& a_out);
};
