// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Hazard: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only flags is declared
// Hazard::Function7edef0: GUESS(low); CrashLogger names 0x7edef0 Hazard::sub_140740AC0, a placeholder that carries no name
// Hazard::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at 0xDC in this build (0xD4 in RE/H/Hazard.h, which lays out an older build), as in the merged unit skyrim_shared/refs/Hazard_7ee680.h
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base class, declared empty
// Hazard::Function7eec00, Hazard::kQueuedBit, Hazard::kQueuedFlag: GUESS(low); a callee on the hazard and the flag bit the compared code tests and sets
// Function6e49e0: GUESS(low); a callee without arguments whose boolean result picks the branch; the merged unit contrib_explosion/Explosion_7e4750.h declares it on Explosion, but here the call passes no object
// TaskQueueInterface, g_taskQueue3242650: GUESS(low); named and typed as in the merged unit bsscript/GameFunctions_364530.h
// TaskQueueInterface::Function669150: GUESS(low); a callee on the task queue that takes the hazard
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value (docs/matching-cookbook.md, rule 16); the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h declares the same helper
// a_flags, a_bit, a_reference, unk00: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check on the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class TESObjectREFR
{
public:
};

class TaskQueueInterface
{
public:
    void Function669150(TESObjectREFR* a_reference);  // callee at 0x669150
};

extern TaskQueueInterface* g_taskQueue3242650;

bool Function6e49e0();  // callee at 0x6e49e0

class Hazard : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kQueuedBit = 3;
    static constexpr std::uint32_t kQueuedFlag = 1U << kQueuedBit;

    void Function7edef0();  // compared: 0x7edef0
    void Function7eec00();  // callee at 0x7eec00

    std::uint8_t  unk00[0xDC];  // 00
    std::uint32_t flags;        // DC
};
static_assert(offsetof(Hazard, flags) == 0xDC, "Hazard::flags offset");
