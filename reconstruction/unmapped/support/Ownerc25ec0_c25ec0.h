// Source exposure: mixed (the pinned image listing; sibling source; the twin unit reconstruction/unmapped/support/Ownerc22ca0_c22ca0).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc22ca0 (unmapped/support/Ownerc22ca0_c22ca0): source copied, names replaced by placeholders, and the values that differ set to this function's; the routine's name and the motor fields' names come from the sibling; the schema's first, type and schemas fields, the class and type names and the offset placeholders are this project's.
// Adapted bodies: Ownerc25ec0::CommitJacobian, copied from the twin unit reconstruction/unmapped/support/Ownerc22ca0_c22ca0 (this project, CC0-1.0), whose body is adapted from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_009e0000_o2.cpp (CC0-1.0).
// Ownerc25ec0, MotorInfoc25ec0, QueryInc25ec0, Jacobianc25ec0, SchemaOutc25ec0, Schemac25ec0, kEpsilon, kSchemaType: GUESS(low) STANDIN; partial views, only what the code uses is declared
// Ownerc25ec0::CommitJacobian: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the sibling names the routine _hk1dAngularVelocityMotorCommitJacobian
// targetPosition, targetVelocity, maxForce, minForce, tau, damping, microStepDeltaTime, substepInvDeltaTime, angularRhs, maxImpulse, minImpulse, velocity: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); field and value names of the sibling's body, which this unit adapts
// first, type, schemas, unk00, unk04, unk44: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_009e0000_o2.cpp (_hk1dAngularVelocityMotorCommitJacobian, CC0-1.0)
// a_in, a_info, a_jac, a_out, schema: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// The motor settings that a constraint hands to the commit.
struct MotorInfoc25ec0
{
    float targetPosition;  // 00
    float targetVelocity;  // 04
    float maxForce;        // 08
    float minForce;        // 0C
    float tau;             // 10
    float damping;         // 14
};

// The step times of the constraint query.
struct QueryInc25ec0
{
    float unk00;                // 00
    float microStepDeltaTime;   // 04
    float substepInvDeltaTime;  // 08
};

// The jacobian the commit fills in; only its right-hand side is written.
struct Jacobianc25ec0
{
    float unk00[3];     // 00
    float angularRhs;   // 0C
};
static_assert(offsetof(Jacobianc25ec0, angularRhs) == 0x0C, "angularRhs offset");

// One motor schema in the stream of schemas that the constraint writes.
struct Schemac25ec0
{
    union {
        float first;         // 00
        std::uint8_t type;   // 00
    };
    std::uint32_t unk04[11]; // 04
    float maxImpulse;        // 30
    float minImpulse;        // 34
    float velocity;          // 38
    float tau;               // 3C
    float damping;           // 40
    std::uint32_t unk44[3];  // 44
};
static_assert(sizeof(Schemac25ec0) == 0x50, "schema size");
static_assert(offsetof(Schemac25ec0, maxImpulse) == 0x30, "maxImpulse offset");

// The place that the next schema is written to.
struct SchemaOutc25ec0
{
    Schemac25ec0* schemas;  // 00
};

// guess: placeholder for the constraint helper class; the helper has no state of its own.
class Ownerc25ec0
{
public:
    // Writes the right-hand side of the jacobian, then appends one motor schema built from the motor settings and
    // the step times, and moves the schema stream on past it.
    static void CommitJacobian(const MotorInfoc25ec0& a_info, const QueryInc25ec0& a_in, Jacobianc25ec0& a_jac,
                               SchemaOutc25ec0& a_out);
};
