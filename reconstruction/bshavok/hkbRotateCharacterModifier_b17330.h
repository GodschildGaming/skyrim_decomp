// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the timed call follows the merged 0x1125670 (unmapped/support/Owner1125670_1125670)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbRotateCharacterModifier: EXE_RTTI STANDIN; the function is in slot 0x17 of its virtual table. Partial view without its other bases, because hkbNode.h and hkpWorld_b5a190.h each declare their own hkReferencedObject
// hkbRotateCharacterModifier::Functionb17330: GUESS(low); placeholder name
// hkbRotateCharacterModifier::sub_140A4D2B0: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbContext: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the member the code uses is declared
// character: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as a plain pointer
// hkbGeneratorOutput: EXE_RTTI STANDIN; merged BShkbAnimationGraph_bcb0f0.h declares it with a different partial view
// Tracks_b17330: STANDIN GUESS(low); partial view
// tracks, unk00, unk14: GUESS(low)
// a_context, a_output, a_worldFromModel, a_modelUp, a_trackData, trackData: GUESS(low)
// g_timerName19e4c78, g_timerEnd19c09c0: GUESS(low); strings in the image, named by address
// hkbCharacter, hkVector4, hkTimerSplitList, hkReferencedObject: from hkbCharacter_b17330.h, hkVector4.h and hkpWorld_b5a190.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4.h"
#include "hkbCharacter_b17330.h"
#include "hkpWorld_b5a190.h"

extern const char g_timerName19e4c78[];
extern const char g_timerEnd19c09c0[];

class hkbContext
{
public:
    hkbCharacter* character;  // 00
};

// The start of a block of animation tracks; the data of the first track sits unk14 bytes into the block.
struct Tracks_b17330
{
    std::uint8_t unk00[0x14];  // 00
    std::int16_t unk14;        // 14
};
static_assert(offsetof(Tracks_b17330, unk14) == 0x14, "Tracks_b17330::unk14 offset");

struct hkbGeneratorOutput
{
    Tracks_b17330* tracks;  // 00
};

// Turns the character.
class hkbRotateCharacterModifier : public hkReferencedObject
{
public:
    void Functionb17330(const hkbContext& a_context, hkbGeneratorOutput& a_output);  // compared: 0xb17330
    // callee at 0xb29250; a guess: works out the rotation and writes it to a_trackData
    void sub_140A4D2B0(void* a_worldFromModel, const hkVector4& a_modelUp, void* a_trackData);
};
