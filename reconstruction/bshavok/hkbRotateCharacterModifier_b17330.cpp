// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the timed call follows the merged 0x1125670 (unmapped/support/Owner1125670_1125670)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xb17330 hkbRotateCharacterModifier::Functionb17330
// Adapted bodies: hkbRotateCharacterModifier::Functionb17330 follows Owner1125670::Function1125670 (unmapped/support/Owner1125670_1125670).
#include "hkbRotateCharacterModifier_b17330.h"

// Runs 0xb29250 under a timer, with the character's transform, its up vector and the data of the first output track.
void hkbRotateCharacterModifier::Functionb17330(const hkbContext& a_context, hkbGeneratorOutput& a_output)
{
    // A timer that stands alone starts and ends with the same kind of command as the next timer of a list.
    hkTimerSplitList(g_timerName19e4c78);
    void* trackData = reinterpret_cast<std::uint8_t*>(a_output.tracks) + a_output.tracks->unk14;
    sub_140A4D2B0(a_context.character->worldFromModel, a_context.character->setup->data->modelUpMS, trackData);
    hkTimerSplitList(g_timerEnd19c09c0);
}
