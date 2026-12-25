// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEventEveryNEventsModifier: EXE_RTTI; the vtable of this class holds the function that calls 0xbb72f0
// hkbNode::Unk_0A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name CommonLibSSE-NG gives slot 0xA of hkbNode; the parameter and the result type follow the listing
// a_message: GUESS(low)
// Functionbb72f0: GUESS(low); CrashLogger gives 0xbb72f0 only an address-based name on this class; the merged unit of its caller 0xbb7090 declares it as a free helper without the context argument
// a_context: GUESS(low); the behaviour context, as in the Activate slot of the node classes
// unk50, unk58, unk60, unk68, unk70, unk71, unk72, unk74, unk78: GUESS(low); named by offset as in the merged Clone unit of this class; unk70, unk71 and unk78 are signed because the compared code widens them as signed
// hkbContext, hkbCharacter, hkbBehaviorGraph, character, behaviorGraph, pseudoRandomGenerator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code reads are declared
// hkPseudoRandomGenerator, NextInRange, unk00, current, a_count, kMultiplier, kIncrement: STANDIN GUESS(low); a linear congruential generator
// generator, graph: GUESS(low)
#pragma once

#include "BSLimbIKModifier_bb8880.h"

constexpr std::uint32_t kMultiplier = 1664525;
constexpr std::uint32_t kIncrement = 1013904223;

class hkPseudoRandomGenerator
{
public:
    // Steps the generator and returns a value from 0 up to, but not including, a_count.
    std::uint32_t NextInRange(std::uint32_t a_count)
    {
        current = current * kMultiplier + kIncrement;
        return (current >> 13) % a_count;
    }

    std::uint32_t unk00;    // 00
    std::uint32_t current;  // 04
};
static_assert(offsetof(hkPseudoRandomGenerator, current) == 0x04, "hkPseudoRandomGenerator::current offset");

class hkbBehaviorGraph
{
public:
    std::uint8_t             unk00[0x78];            // 00
    hkPseudoRandomGenerator* pseudoRandomGenerator;  // 78
};
static_assert(offsetof(hkbBehaviorGraph, pseudoRandomGenerator) == 0x78, "hkbBehaviorGraph::pseudoRandomGenerator offset");

class hkbCharacter
{
public:
    std::uint8_t      unk00[0x58];    // 00
    hkbBehaviorGraph* behaviorGraph;  // 58
};
static_assert(offsetof(hkbCharacter, behaviorGraph) == 0x58, "hkbCharacter::behaviorGraph offset");

class hkbContext
{
public:
    hkbCharacter* character;  // 00
};

class BSEventEveryNEventsModifier : public hkbModifier
{
public:
    bool Unk_0A(hkStringPtr& a_message) override;      // 0A, 0xbb7240
    void Functionbb72f0(const hkbContext& a_context);  // 0xbb72f0

    std::int32_t  unk50;  // 50
    std::uint64_t unk58;  // 58
    std::int32_t  unk60;  // 60
    std::uint64_t unk68;  // 68
    std::int8_t   unk70;  // 70
    std::int8_t   unk71;  // 71
    std::uint8_t  unk72;  // 72
    std::uint32_t unk74;  // 74
    std::int8_t   unk78;  // 78
};
static_assert(offsetof(BSEventEveryNEventsModifier, unk50) == 0x50, "BSEventEveryNEventsModifier::unk50 offset");
static_assert(offsetof(BSEventEveryNEventsModifier, unk60) == 0x60, "BSEventEveryNEventsModifier::unk60 offset");
static_assert(offsetof(BSEventEveryNEventsModifier, unk70) == 0x70, "BSEventEveryNEventsModifier::unk70 offset");
static_assert(offsetof(BSEventEveryNEventsModifier, unk71) == 0x71, "BSEventEveryNEventsModifier::unk71 offset");
static_assert(offsetof(BSEventEveryNEventsModifier, unk78) == 0x78, "BSEventEveryNEventsModifier::unk78 offset");
static_assert(sizeof(BSEventEveryNEventsModifier) == 0x80, "BSEventEveryNEventsModifier size");
