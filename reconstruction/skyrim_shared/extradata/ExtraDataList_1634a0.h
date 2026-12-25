// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x171a30 (reconstruction/skyrim_shared/extradata/ExtraDataList_171a30.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraTerminalState: EXE_RTTI
// kTerminalState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveExtraData_17fa30: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1634a0, ExtraTerminalState::ExtraTerminalState, unk10, unk11, a_state: GUESS(low)
// ExtraDataList_1634a0: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"

// The kind the list files this record under.
constexpr ExtraDataType kTerminalState = static_cast<ExtraDataType>(0x4F);

// The state of a terminal, as two bytes.
class ExtraTerminalState : public BSExtraData
{
public:
    ExtraTerminalState() : unk10(0), unk11(-1) {}
    ~ExtraTerminalState() override;

    bool        unk10;  // 10
    std::int8_t unk11;  // 11
};
static_assert(sizeof(ExtraTerminalState) == 0x18, "ExtraTerminalState size");

// The extra data list of a reference; the merged ExtraDataList does not declare this function.
class ExtraDataList_1634a0 : public ExtraDataList
{
public:
    void Function1634a0(bool a_state);  // compared: 0x1634a0

    // callee at 0x17fa30: unlinks the record and frees it on request
    void RemoveExtraData_17fa30(BSExtraData* a_extra, bool a_destroy);
};
