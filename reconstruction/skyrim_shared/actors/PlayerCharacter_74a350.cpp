// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names through the included header; Fallout 4 PDB names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_2_f2.cpp:67
// 0x74a350 PlayerCharacter::GetDialogueViewingOffsetAngle
// CI hash: 0x74a350 ?GetDialogueViewingOffsetAngle@PlayerCharacter@@QEAAMXZ
// Adapted bodies: PlayerCharacter::GetDialogueViewingOffsetAngle and NiPoint3::operator- from the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "PlayerCharacter_74a350.h"

// The angle between the camera and the speaker, kept within half a turn to either side.
float PlayerCharacter::GetDialogueViewingOffsetAngle()
{
    float viewingOffset = FLT_MAX;
    if (g_menuTopicManager31df408->dialogueActive && g_faceSpeaker20b763c) {
        TESObjectREFR* speaker = g_menuTopicManager31df408->GetSpeaker();
        if (speaker) {
            viewingOffset = (speaker->GetLookingAtLocation() - GetLookingAtLocation()).GetPolarAngle() - g_playerCamera31a5478->yaw;
            // Both ways measure the angle from the lower end of the range; the first then takes off half a turn, the second adds it.
            if (viewingOffset > kPi) {
                viewingOffset = std::fmod(viewingOffset - (-kPi), kTwoPi) - kPi;
            } else if (viewingOffset < -kPi) {
                viewingOffset = std::fmod(viewingOffset - (-kPi), kTwoPi) + kPi;
            }
        }
    }
    return viewingOffset;
}
