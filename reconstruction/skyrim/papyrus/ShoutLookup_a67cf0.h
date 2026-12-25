// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShoutLookup_a67cf0, ShoutLookup_a67cf0::FindShout: GUESS(low) STANDIN; the owner is not identified, its object is not read
// TESForm, TESForm::LookupByID, TESForm::formType, FormType, FormType::Shout: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk00, kLocalIDMask, kFileShift, kLastFile, a_id, result, file, form: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class FormType : std::uint8_t
{
    Shout = 0x77
};

class TESForm
{
public:
    static TESForm* LookupByID(std::uint32_t a_id);  // callee at 0x1e5860

    std::uint8_t unk00[0x1A];  // 00
    FormType     formType;     // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

// The low bits of a form ID number the form in its file, the high byte numbers the file.
constexpr std::uint32_t kLocalIDMask = 0xFFFFFF;
constexpr std::uint32_t kFileShift = 24;
constexpr std::uint32_t kLastFile = 0xFF;

class ShoutLookup_a67cf0
{
public:
    TESForm* FindShout(std::uint32_t a_id);  // compared: 0xa67cf0
};
