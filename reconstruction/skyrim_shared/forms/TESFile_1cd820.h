// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x261310.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile, FORM, form, currentform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FORM: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the record type
// TESFile::Function1cd820, unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESForm_1e5c10.h"

// The merged TESFile classes keep currentform private.
struct FORM
{
    std::uint32_t form;  // 00
};

class TESFile
{
public:
    FormType Function1cd820() const;

    std::uint8_t unk000[0x284];  // 000
    FORM         currentform;    // 284
};
static_assert(offsetof(TESFile, currentform) == 0x284, "currentform offset");
