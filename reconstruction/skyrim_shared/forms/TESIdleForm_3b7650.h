// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_9_o2.cpp:7
// TESIdleForm, CheckParents: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// childIdles, parentIdle, prevIdle, GetFormDetailedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in skyrim_shared/forms/TESForm.h
// NiFormArray, kNoFormIndex: declared in gamebryo/nimain/NiFormArray_24acc0.h
// kDebugTextSize, unk20, a_siblings: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiFormArray_24acc0.h"
#include "TESForm.h"

class TESIdleForm : public TESForm
{
public:
    bool CheckParents(NiFormArray* a_siblings);

    std::uint8_t unk20[0x10];  // 20
    NiFormArray* childIdles;   // 30
    TESIdleForm* parentIdle;   // 38
    TESIdleForm* prevIdle;     // 40
};
static_assert(offsetof(TESIdleForm, childIdles) == 0x30, "child idles offset");
