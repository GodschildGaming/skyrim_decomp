// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418c0000_3_o2.cpp:75
// hkbCharacter, hkbContext, hkbWorld, StepWorkingData, updateAllCharacters, m_character, m_contexts, m_numCharacters, m_workingData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// updateCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// unkNN: GUESS(low) STANDIN; NN is the offset
// a_character, a_context, a_deltaTime, a_world: GUESS(low) STANDIN; parameter names
#pragma once

#include <cstddef>
#include <cstdint>

class hkbCharacter;

// Partial view of what one character needs during a behaviour step.
struct hkbContext
{
    hkbCharacter* m_character;  // 00
    std::uint8_t  unk08[0x48];  // 08
};
static_assert(sizeof(hkbContext) == 0x50, "one context per character");

// Partial view of the data a behaviour step works on.
struct StepWorkingData
{
    hkbContext*  m_contexts;       // 00
    std::uint8_t unk08[0x18];      // 08
    std::int32_t m_numCharacters;  // 20
};
static_assert(offsetof(StepWorkingData, m_numCharacters) == 0x20, "m_numCharacters offset");

// Partial view of the behaviour world.
class hkbWorld
{
public:
    virtual ~hkbWorld();  // 00

    void updateAllCharacters(float a_deltaTime);

    static void updateCharacter(float a_deltaTime, const hkbContext& a_context, hkbCharacter& a_character,
                                hkbWorld* a_world);  // callee at 0xadae70

    std::uint8_t     unk008[0x138];  // 008
    StepWorkingData* m_workingData;  // 140
};
