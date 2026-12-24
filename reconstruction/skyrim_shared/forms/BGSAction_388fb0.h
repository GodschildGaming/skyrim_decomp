// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BGSKeyword, BGSAction: EXE_RTTI
// BGSAction::index: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_count31e0170, Function1e60b0, unk08, unk1B, unk20: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_count31e0170;

class TESForm
{
public:
    virtual ~TESForm();

    void Function1e60b0(bool a_arg1);

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};

// The base; only what this constructor needs is declared.
class BGSKeyword : public TESForm
{
public:
    BGSKeyword();  // callee at 0x391f50
    ~BGSKeyword() override;

    std::uint8_t unk20[0x8];  // 20
};

class BGSAction : public BGSKeyword
{
public:
    BGSAction();
    ~BGSAction() override;

    std::uint32_t index;  // 28
};
