// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x16a4f0 (reconstruction/leaves/ExtraDataListSetters_01.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraEncounterZone, BGSEncounterZone: EXE_RTTI
// ExtraEncounterZone::zone, ExtraEncounterZone::ExtraEncounterZone, kEncounterZone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function16a0d0, a_zone: GUESS(low)
// ExtraDataList_16a0d0: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"

// The kind the list files this record under.
constexpr ExtraDataType kEncounterZone = static_cast<ExtraDataType>(0x70);

class BGSEncounterZone;

// The encounter zone a reference was given.
class ExtraEncounterZone : public BSExtraData
{
public:
    ExtraEncounterZone() : zone(nullptr) {}
    ~ExtraEncounterZone() override;

    BGSEncounterZone* zone;  // 10
};
static_assert(sizeof(ExtraEncounterZone) == 0x18, "ExtraEncounterZone size");

// The extra data list of a reference; the merged ExtraDataList does not declare this function.
class ExtraDataList_16a0d0 : public ExtraDataList
{
public:
    void Function16a0d0(BGSEncounterZone* a_zone);  // compared: 0x16a0d0
};
