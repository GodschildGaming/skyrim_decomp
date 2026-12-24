// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; the partial declaration follows reconstruction/skyrim_shared/forms/BGSKeywordForm_1d89e0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSKeywordForm, BGSKeyword, GetDefaultKeyword, keywords, numKeywords, a_keyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1d8ce0, unk00, unk01, unk02, unk03, unk04, kNoKeywordIndex: GUESS(low)
#pragma once

#include <cstdint>

class BGSKeyword;

// Position that stands for no keyword found.
constexpr std::uint32_t kNoKeywordIndex = 0xFFFFFFFF;

// The keyword list carried by a form.
class BGSKeywordForm
{
public:
    virtual void unk00();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual BGSKeyword* GetDefaultKeyword() const;

    void Function1d8ce0(BGSKeyword* a_keyword);  // compared: 0x1d8ce0

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
};
