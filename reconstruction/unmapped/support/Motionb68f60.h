// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Motionb68f60: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; after hkpFixedRigidMotion
// Transformb68f60, Setb68f60, GetStateb68f60, unk00, transform, linearVelocity, angularVelocity: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

struct Transformb68f60
{
    void Setb68f60(const Transformb68f60& a_other);

    std::uint8_t unk00[0xC0];  // 00
};

struct Motionb68f60
{
    std::uint8_t unk00[0x20];   // 00
    Transformb68f60 transform;  // 20
    __m128 linearVelocity;      // E0
    __m128 angularVelocity;     // F0

    void GetStateb68f60(Motionb68f60* a_target) const;
};
