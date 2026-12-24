// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BGSDialogueBranch: EXE_RTTI
// TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk1B, unk20, unk28, unk30, unk38: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// The base; only what this constructor needs is declared.
class TESForm
{
public:
    TESForm();  // callee at 0x1e3020
    virtual ~TESForm();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;  // 1A
    std::uint8_t unk1B[0x5];  // 1B
};

class BGSDialogueBranch : public TESForm
{
public:
    BGSDialogueBranch();
    ~BGSDialogueBranch() override;

    std::uint32_t unk20;  // 20
    void*         unk28;  // 28
    void*         unk30;  // 30
    std::uint32_t unk38;  // 38
};
