// Source exposure: mixed (community headers; the executable's RTTI; the pinned image listing; a sibling resemblance noted through the merged twin TESAmbushPackageData_49e950; member names from fnv_decomp through TESDialoguePackageData_4a0030.h).
// Code origin: adapted from the merged unit skyrim/ai/TESAmbushPackageData_49e950; the other members are copied as the pinned image listing shows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/packagedataambush.cpp:79 resembles the location part (not opened while drafting; the line comes from the merged unit TESAmbushPackageData_49e950; nothing was adapted from it; CC0-1.0)
// TESDialoguePackageData, TESDialoguePackageData::Copy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// fFov, ptopic, pTargetLocation, bNOHeadtracking, bDoNotControlTarget, fDistanceStartTalking, bSayTo, eTriggerType: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through the merged header TESDialoguePackageData_4a0030.h
// unk0C, unk22, unk29: GUESS(low)
// TESTopic: GUESS(low); forward declaration only
// TESPackageData, Payload49e950, TESForm: from skyrim/ai/TESAmbushPackageData_49e950.h, labelled there; Payload49e950 is the package location
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/TESAmbushPackageData_49e950.h"

class TESTopic;

// TESDialoguePackageData; the merged headers of the class declare it without a base that has Copy.
class TESDialoguePackageData : public TESPackageData
{
public:
    void Copy(TESPackageData* otherData, TESForm* copyForm) override;  // compared: 0x4a00c0

    float           fFov;                   // 08
    std::uint32_t   unk0C;                  // 0C
    TESTopic*       ptopic;                 // 10
    Payload49e950*  pTargetLocation;        // 18
    std::uint8_t    bNOHeadtracking;        // 20
    std::uint8_t    bDoNotControlTarget;    // 21
    std::uint8_t    unk22[2];               // 22
    float           fDistanceStartTalking;  // 24
    std::uint8_t    bSayTo;                 // 28
    std::uint8_t    unk29[3];               // 29
    std::uint32_t   eTriggerType;           // 2C
};
static_assert(offsetof(TESDialoguePackageData, pTargetLocation) == 0x18, "TESDialoguePackageData::pTargetLocation offset");
static_assert(offsetof(TESDialoguePackageData, fDistanceStartTalking) == 0x24, "TESDialoguePackageData::fDistanceStartTalking offset");
static_assert(sizeof(TESDialoguePackageData) == 0x30, "TESDialoguePackageData size");
