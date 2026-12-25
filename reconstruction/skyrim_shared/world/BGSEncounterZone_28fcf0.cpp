// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; symbol-file names through the included headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_3_f4.cpp:6
// 0x28fcf0 BGSEncounterZone::CreateNoZone
// CI hash: 0x28fcf0 ?CreateNoZone@BGSEncounterZone@@SAXXZ
// Adapted bodies: CreateNoZone and the constructors follow the cited segment of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSEncounterZone_28fcf0.h"
#include <cstring>

namespace
{
// Form type of an encounter zone.
constexpr std::uint8_t kEncounterZoneForm = 0x67;

// The fixed form ID of the default zone.
constexpr std::uint32_t kNoZoneFormID = 0x1E;
}

// All fields start at zero.
inline BGSEncounterZone::BGSEncounterZone()
{
    cFormType = kEncounterZoneForm;
    std::memset(&data, 0, sizeof(data));
    std::memset(&gameData, 0, sizeof(gameData));
}

// Creates the default zone once and registers it with the data handler.
void BGSEncounterZone::CreateNoZone()
{
    if (!gDefaultEncounterZone)
    {
        gDefaultEncounterZone = new BGSEncounterZone;
        gDefaultEncounterZone->SetFormID(kNoZoneFormID, true);
        gDefaultEncounterZone->SetFormEditorID(g_noZoneEditorID181bac0);
        TESDataHandler::singleton->AddFormToDataHandler(gDefaultEncounterZone);
    }
}
