// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x160c70 (reconstruction/unmapped/support/ExtraDataList_160c70.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraHeadTrackingWeight: EXE_RTTI
// ExtraHeadTrackingWeight::weight, kHeadTrackingWeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveExtraData_17fa30: CRASHLOGGER_PDB(59818@2026.10.24)
// Function171bb0, ExtraHeadTrackingWeight::ExtraHeadTrackingWeight, a_weight: GUESS(low)
// ExtraDataList_171bb0: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"

// The kind the list files this record under.
constexpr ExtraDataType kHeadTrackingWeight = static_cast<ExtraDataType>(0x94);

// The head tracking weight of an actor, kept only while it is not the default.
class ExtraHeadTrackingWeight : public BSExtraData
{
public:
    ExtraHeadTrackingWeight() : weight(1.0f) {}
    ~ExtraHeadTrackingWeight() override;

    float weight;  // 10
};
static_assert(sizeof(ExtraHeadTrackingWeight) == 0x18, "ExtraHeadTrackingWeight size");

// The extra data list of a reference; the merged ExtraDataList does not declare this function.
class ExtraDataList_171bb0 : public ExtraDataList
{
public:
    void Function171bb0(float a_weight);  // compared: 0x171bb0

    // callee at 0x17fa30: unlinks the record and frees it on request
    void RemoveExtraData_17fa30(BSExtraData* a_extra, bool a_destroy);
};
