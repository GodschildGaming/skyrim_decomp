// Source exposure: mixed (community declarations, CrashLogger PDB names; the pinned image listing).
// Code origin: original; partial layout based on the community declaration and CrashLogger data
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMotion, hkpMotion::GetMass: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpMotion::inertiaAndMassInv, a_impulse, a_point: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// motionState, linearVelocity, angularVelocity, deactivationRefPosition, deactivationRefOrientation, savedMotion, savedQualityTypeIndex, hkHalf: CRASHLOGGER_PDB(59818@2026.10.24)
// gravityFactor: CRASHLOGGER_PDB(59818@2026.10.24); the PDB places it two bytes later, the loaded-object functions write it straight after savedQualityTypeIndex
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot20, Slot21: GUESS(low); placeholders by slot number, the first two belong to hkReferencedObject; the table of hkpMotion itself leaves 5 to 10, 18, 20 and 21 pure
// hkHalf::value, unk10, inverseMass, a_value, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkVector4.h"
#include "hkbNode.h"

// The upper sixteen bits of a float.
class hkHalf
{
public:
    // Leaves a loaded value as it is.
    hkHalf() {}

    // Keeps the sign, the exponent and the first bits of the mantissa.
    void operator=(float a_value) { value = static_cast<std::int16_t>(*reinterpret_cast<const std::int32_t*>(&a_value) >> 16); }

    std::int16_t value;  // 00
};
static_assert(sizeof(hkHalf) == 0x02, "hkHalf size");

class hkpMaxSizeMotion;

class hkpMotion : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file. When the flag asks for finishing, the gravity factor becomes one.
    hkpMotion(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag)
    {
        if (a_flag.finishing) {
            gravityFactor = 1.0f;
        }
    }

    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20(const __m128* a_impulse, void* a_point);
    virtual void Slot21(const __m128* a_impulse);

    // The CrashLogger prototype says void; the compared code hands back the mass it computed as a float.
    float GetMass();

    std::uint64_t     unk10[2];                       // 010
    std::uint64_t     motionState[22];                // 020
    hkVector4         inertiaAndMassInv;              // 0D0
    hkVector4         linearVelocity;                 // 0E0
    hkVector4         angularVelocity;                // 0F0
    hkVector4         deactivationRefPosition[2];     // 100
    std::uint32_t     deactivationRefOrientation[2];  // 120
    hkpMaxSizeMotion* savedMotion;                    // 128
    std::uint16_t     savedQualityTypeIndex;          // 130
    hkHalf            gravityFactor;                  // 132
};
static_assert(offsetof(hkpMotion, motionState) == 0x20, "hkpMotion motionState offset");
static_assert(offsetof(hkpMotion, inertiaAndMassInv) == 0xD0, "hkpMotion inertiaAndMassInv offset");
static_assert(offsetof(hkpMotion, savedMotion) == 0x128, "hkpMotion savedMotion offset");
static_assert(offsetof(hkpMotion, gravityFactor) == 0x132, "hkpMotion gravityFactor offset");
static_assert(sizeof(hkpMotion) == 0x140, "hkpMotion size");
