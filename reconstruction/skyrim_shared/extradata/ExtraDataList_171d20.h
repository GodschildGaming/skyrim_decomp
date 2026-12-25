// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x160c70 (reconstruction/unmapped/support/ExtraDataList_160c70.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraFavorCost: EXE_RTTI
// ExtraFavorCost::cost, kFavorCost: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveExtraData_17fa30: CRASHLOGGER_PDB(59818@2026.10.24)
// Function171d20, ExtraFavorCost::ExtraFavorCost, a_cost: GUESS(low)
// ExtraDataList_171d20: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"

// The kind the list files this record under.
constexpr ExtraDataType kFavorCost = static_cast<ExtraDataType>(0x97);

// The favor cost of an actor, kept only while it is not the default.
class ExtraFavorCost : public BSExtraData
{
public:
    ExtraFavorCost() : cost(0.0f) {}
    ~ExtraFavorCost() override;

    float cost;  // 10
};
static_assert(sizeof(ExtraFavorCost) == 0x18, "ExtraFavorCost size");

// The extra data list of a reference; the merged ExtraDataList does not declare this function.
class ExtraDataList_171d20 : public ExtraDataList
{
public:
    void Function171d20(float a_cost);  // compared: 0x171d20

    // callee at 0x17fa30: unlinks the record and frees it on request
    void RemoveExtraData_17fa30(BSExtraData* a_extra, bool a_destroy);
};
