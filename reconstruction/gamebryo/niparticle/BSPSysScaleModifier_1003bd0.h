// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_e_o2.cpp:392
// Adapted bodies: none.
// ParticleRecord, ParticleData, activeCount, age, lifeSpan, sizes, particles: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPSysScaleModifier, scales: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Update: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTableCurve: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// Function1007700: GUESS(low) STANDIN; declared in the included header
// unk00, unk10, unk14, unk25, unk26, unk27, unk50, unk7E, a_time, a_data: GUESS(low) STANDIN
#pragma once

#include "bscore/BSTableCurve_1007700.h"
#include "gamebryo/nimain/NiAVObject_f23b90.h"

// One particle: its age and how long it lives.
struct ParticleRecord
{
    float unk00[3];  // 00
    float age;       // 0C
    float lifeSpan;  // 10
    float unk14[3];  // 14
};
static_assert(sizeof(ParticleRecord) == 0x20, "ParticleRecord size");

// The particle lists a modifier works on.
struct ParticleData
{
    std::uint8_t    unk00[0x48];  // 00
    float*          sizes;        // 48
    std::uint8_t    unk50[0x2C];  // 50
    std::uint16_t   activeCount;  // 7C
    std::uint8_t    unk7E[0x12];  // 7E
    ParticleRecord* particles;    // 90
};
static_assert(offsetof(ParticleData, activeCount) == 0x7C, "ParticleData::activeCount offset");
static_assert(offsetof(ParticleData, particles) == 0x90, "ParticleData::particles offset");

// Sets the size of particles over their life.
class BSPSysScaleModifier : public NiObject
{
public:
    virtual void unk25();                                    // 25
    virtual void unk26();                                    // 26
    virtual void unk27();                                    // 27
    virtual bool Update(float a_time, ParticleData* a_data);  // 28

    std::uint8_t  unk10[0x20];  // 10
    BSTableCurve* scales;       // 30
};
static_assert(sizeof(BSPSysScaleModifier) == 0x38, "BSPSysScaleModifier size");
