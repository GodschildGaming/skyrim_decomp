// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESIdleManager: CRASHLOGGER_PDB(59818@2026.10.24)
// TESIdleForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESIdleForm::parentIdle, NiFormArray::_freeIdx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFormArray, NiFormArray::GetFormAt: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// TESDataHandler3b8810, TESDataHandler3b8810::Function1ba840: GUESS(low) STANDIN; the data handler, reduced to one callee
// TESIdleManager::GetRootIdleAction, kAction, kNotFound, g_dataHandler219ded8, a_rootIdles, a_idle, a_type, a_index, TESIdleForm::unk00, NiFormArray::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESIdleForm
{
public:
    std::uint8_t unk00[0x38];  // 00
    TESIdleForm* parentIdle;   // 38
};
static_assert(offsetof(TESIdleForm, parentIdle) == 0x38, "TESIdleForm::parentIdle offset");

class NiFormArray
{
public:
    const void* GetFormAt(std::uint32_t a_index) const;  // callee at 0x24aee0

    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t _freeIdx;     // 14; one past the last place in use
};
static_assert(offsetof(NiFormArray, _freeIdx) == 0x14, "NiFormArray::_freeIdx offset");

class TESDataHandler3b8810
{
public:
    // Returns the form at a_index in the list of the form type a_type.
    void* Function1ba840(std::uint8_t a_type, std::uint32_t a_index) const;  // callee at 0x1ba840
};

// The data handler.
extern TESDataHandler3b8810* g_dataHandler219ded8;  // data at 0x219ded8

class TESIdleManager
{
public:
    static constexpr std::uint8_t  kAction = 6;
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    void* GetRootIdleAction(const TESIdleForm* a_idle, const NiFormArray* a_rootIdles) const;
};
