// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows hkConstraintCinfo::SaveBinary (reconstruction/bshavok/hkConstraintCinfo_1091180.cpp) and the CreateConstraintData functions of the same classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkConstraintCinfo, hkpConstraintData, hkpConstraintMotor: EXE_RTTI
// hkpConstraintData::userData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpSetLocalTransformsConstraintAtom, hkpSetLocalTransformsConstraintAtom::transformA, hkpSetLocalTransformsConstraintAtom::transformB, hkpSetupStabilizationAtom, hkpSetupStabilizationAtom::enabled, hkpSetupStabilizationAtom::maxAngle, hkpAngMotorConstraintAtom, hkpAngMotorConstraintAtom::enabled, hkpAngMotorConstraintAtom::motor, hkpAngFrictionConstraintAtom, hkpAngFrictionConstraintAtom::maxFrictionTorque, hkpAngLimitConstraintAtom, hkpAngLimitConstraintAtom::minAngle, hkpAngLimitConstraintAtom::maxAngle, hkpAngLimitConstraintAtom::angularLimitsTauFactor: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpSetLocalTransformsConstraintAtom::type, hkpSetupStabilizationAtom::type, hkpAngMotorConstraintAtom::type, hkpAngFrictionConstraintAtom::type, hkpAngLimitConstraintAtom::type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkConstraintCinfo::CloneConstraintData, hkConstraintCinfo::constraintData, hkConstraintCinfo::entityA, hkConstraintCinfo::entityB, hkConstraintCinfo::LoadMotor, hkConstraintCinfo::SaveMotor: GUESS(low)
// hkpConstraintMotor::Clone: GUESS(low); its callers use the result as a copy they own
// hkConstraintCinfo::CreateConstraintData: GUESS(low); the name hkFixedConstraintCinfo_10b81e0.h gives this slot
// hkConstraintCinfo::LoadBinary, hkConstraintCinfo::SaveBinary: GUESS(low); after the NiObject functions with these jobs
// hkRotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VectorFactor, VectorFactor::lanes, CloneConstraintData, SwapTransform, Scale, kConstraintMemoryContext, kLastVersionWithoutMotors: GUESS(low)
// hkpConstraintData::addReference, hkpConstraintData::removeReference, hkpConstraintMotor::removeReference: SYMBOLS(tesv-2013-map); a function of hkReferencedObject
#pragma once

#include "CinfoTransform.h"

// The allocation context of the constraint classes.
const std::uint32_t kConstraintMemoryContext = 0x32;

// Files up to this version have no motor behind a constraint.
const std::uint32_t kLastVersionWithoutMotors = 0x1D;

// Partial declarations of Havok's constraint classes.
class hkpConstraintData : public hkReferencedObject
{
public:
    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    void addReference();     // callee at 0xaa26b0
    void removeReference();  // callee at 0xaa2770

    std::uint64_t userData;  // 10
};
static_assert(sizeof(hkpConstraintData) == 0x18, "hkpConstraintData size");

class hkpConstraintMotor : public hkReferencedObject
{
public:
    virtual hkpConstraintMotor* Clone() const;  // 03

    void removeReference();  // callee at 0xaa2770

    std::uint8_t unk10[8];  // 10
};
static_assert(sizeof(hkpConstraintMotor) == 0x18, "hkpConstraintMotor size");

// The rotation part of a transform.
struct hkRotation : TransformData::Basis
{
    hkRotation& operator=(const hkRotation& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }
};
static_assert(sizeof(hkRotation) == 0x30, "hkRotation size");

// The parts Havok builds its constraint data from; the first two bytes of each give its kind.
struct hkpSetLocalTransformsConstraintAtom
{
    std::uint16_t type;                   // 00
    alignas(16) hkTransform transformA;  // 10
    hkTransform transformB;              // 50
};
static_assert(sizeof(hkpSetLocalTransformsConstraintAtom) == 0x90, "hkpSetLocalTransformsConstraintAtom size");

struct hkpSetupStabilizationAtom
{
    std::uint16_t type;      // 00
    bool          enabled;   // 02
    float         maxAngle;  // 04
    std::uint64_t unk08;     // 08
};
static_assert(sizeof(hkpSetupStabilizationAtom) == 0x10, "hkpSetupStabilizationAtom size");

struct hkpAngMotorConstraintAtom
{
    std::uint16_t       type;     // 00
    bool                enabled;  // 02
    std::uint8_t        unk03[0xD];  // 03
    hkpConstraintMotor* motor;    // 10
};
static_assert(sizeof(hkpAngMotorConstraintAtom) == 0x18, "hkpAngMotorConstraintAtom size");

struct hkpAngFrictionConstraintAtom
{
    std::uint16_t type;               // 00
    std::uint8_t  unk02[6];           // 02
    float         maxFrictionTorque;  // 08
};
static_assert(sizeof(hkpAngFrictionConstraintAtom) == 0xC, "hkpAngFrictionConstraintAtom size");

struct hkpAngLimitConstraintAtom
{
    std::uint16_t type;                    // 00
    std::uint16_t unk02;                   // 02
    float         minAngle;                // 04
    float         maxAngle;                // 08
    float         angularLimitsTauFactor;  // 0C
};
static_assert(sizeof(hkpAngLimitConstraintAtom) == 0x10, "hkpAngLimitConstraintAtom size");

// The settings of a constraint: the Havok data it is built from and the two bodies.
// The image names the base hkSerializableCinfo; it is the empty bhkCinfo of bhkRigidBody.h here.
struct hkConstraintCinfo : bhkCinfo
{
    hkConstraintCinfo() : constraintData(nullptr), unk10(1), entityA(nullptr), entityB(nullptr) {}

    virtual ~hkConstraintCinfo();                                                             // 00
    virtual void CloneConstraintData(hkpConstraintData* a_data, NiCloningProcess& a_cloning);  // 01, callee at 0x10910a0
    virtual void LoadBinary(NiStream& a_stream);                                              // 02, compared: 0x1091110
    virtual void SaveBinary(NiStream& a_stream);                                              // 03, callee at 0x1091180
    virtual std::uint32_t CreateConstraintData();                                             // 04

    hkpConstraintMotor* LoadMotor(NiStream& a_stream);                               // callee at 0x10912f0
    void                SaveMotor(hkpConstraintMotor* a_motor, NiStream& a_stream);  // callee at 0x1091460

    hkpConstraintData* constraintData;  // 08
    std::uint32_t      unk10;           // 10
    hkpEntity*         entityA;         // 18
    hkpEntity*         entityB;         // 20
};
static_assert(sizeof(hkConstraintCinfo) == 0x28, "hkConstraintCinfo size");

// Makes a new object from the given constraint data; the caller holds the only reference.
hkpConstraintData* CloneConstraintData(const hkpConstraintData* a_data, NiCloningProcess& a_cloning);  // callee at 0x10cf530

// Swaps the byte order of all sixteen floats.
hkTransform& SwapTransform(hkTransform& a_transform);  // callee at 0x108fe70

// One factor in all four lanes, the form the vector arithmetic takes it in.
struct VectorFactor
{
    VectorFactor(const float& a_factor) : lanes(_mm_set1_ps(a_factor)) {}  // Havok multiplies four-float SSE values

    __m128 lanes;  // 00
};
static_assert(sizeof(VectorFactor) == 0x10, "VectorFactor size");

// Multiplies all four lanes of a vector by a factor.
inline void Scale(__m128& a_vector, VectorFactor a_factor)
{
    a_vector = _mm_mul_ps(a_vector, a_factor.lanes);  // Havok vectors are four-float SSE values
}
