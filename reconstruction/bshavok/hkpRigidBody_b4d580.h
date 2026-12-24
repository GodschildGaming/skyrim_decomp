// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkpMaterial, hkpMaterial::responseType, hkpMaterial::rollingFrictionMultiplier, hkpMaterial::friction, hkpMaterial::restitution, hkpRigidBody_b4d580::material: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpRigidBody_b4d580, SetRestitution, unk000, unk01, a_restitution: GUESS(low) STANDIN; the neighbouring functions belong to hkpRigidBody
#pragma once

#include <cstddef>
#include <cstdint>

struct hkpMaterial
{
    std::uint8_t responseType;                // 00
    std::uint8_t unk01;                       // 01
    std::uint16_t rollingFrictionMultiplier;  // 02
    float friction;                           // 04
    float restitution;                        // 08
};
static_assert(offsetof(hkpMaterial, restitution) == 0x08, "hkpMaterial::restitution offset");
static_assert(sizeof(hkpMaterial) == 0x0C, "hkpMaterial size");

// A partial view: the merged hkpRigidBody headers do not declare the material.
class hkpRigidBody_b4d580
{
public:
    void SetRestitution(float a_restitution);

    std::uint8_t unk000[0xD0];  // 000
    hkpMaterial material;       // 0D0
};
static_assert(offsetof(hkpRigidBody_b4d580, material) == 0xD0, "hkpRigidBody_b4d580::material offset");
