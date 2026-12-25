// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing and its RTTI).
// Code origin: original, from the pinned image listing and its virtual tables; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCyclicBlendTransitionGenerator: EXE_RTTI
// BSCyclicBlendTransitionGenerator: STANDIN EXE_RTTI; only the members this function uses are named
// BSCyclicBlendTransitionGenerator::UpdateSync: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of hkbGenerator slot 0x19, which this function fills; the output parameter is read from the listing and is not declared there
// BSCyclicBlendTransitionGenerator::unk48, BSCyclicBlendTransitionGenerator::child, BSCyclicBlendTransitionGenerator::unk58, transitionEffect, blendState: GUESS(low)
// kBlendStateTransition: GUESS(low); the value during which the transition effect is used
// hkbBlendingTransitionEffect: STANDIN EXE_RTTI; the owner of the virtual function at 0xb1ba30, which passes itself to the same callee
// hkbBlendingTransitionEffect::Functionb1bab0, a_node: GUESS(low); the merged unmapped/support/Objb1ba30.h declares this address as a free function on its own placeholder type
// hkbContext, hkbGeneratorSyncInfo, CopyNodeSync, Functionadc030: from bshavok/BSiStateTaggingGenerator_bb5830.h, labelled there
// hkbGenerator, hkbNode: from bshavok/hkbGenerator.h and bshavok/hkbNode.h, labelled there
// a_context: from bshavok/BSiStateTaggingGenerator_bb5830.h, labelled there
// a_out: GUESS(low)
#pragma once

#include "BSiStateTaggingGenerator_bb5830.h"

class hkbBlendingTransitionEffect
{
public:
    // Callee at 0xb1bab0, guess: updates the effect's own timing from the node that plays the transition.
    void Functionb1bab0(const hkbContext& a_context, const hkbNode* a_node);
};

constexpr std::uint8_t kBlendStateTransition = 2;

class BSCyclicBlendTransitionGenerator : public hkbGenerator
{
public:
    void UpdateSync(const hkbContext& a_context, hkbGeneratorSyncInfo& a_out);  // 19, compared: 0xbb4400

    std::uint8_t                 unk48[0x8];        // 48
    hkbGenerator*                child;             // 50
    std::uint8_t                 unk58[0x48];       // 58
    hkbBlendingTransitionEffect* transitionEffect;  // A0
    std::uint8_t                 blendState;        // A8
};
static_assert(offsetof(BSCyclicBlendTransitionGenerator, child) == 0x50, "BSCyclicBlendTransitionGenerator child offset");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, transitionEffect) == 0xA0, "BSCyclicBlendTransitionGenerator transitionEffect offset");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, blendState) == 0xA8, "BSCyclicBlendTransitionGenerator blendState offset");
static_assert(sizeof(BSCyclicBlendTransitionGenerator) == 0xB0, "BSCyclicBlendTransitionGenerator size");
