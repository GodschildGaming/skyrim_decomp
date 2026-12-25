// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FormGuard_36d550, Manager_36d550, Discard63f650, a_form, form, temporary, unk00, kFormType: GUESS(low) STANDIN
// g_manager219e588: GUESS(low) STANDIN; named after its address
// TESForm, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::IsTemporaryFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    bool IsTemporaryFormID() const;  // callee at 0x1e6010

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "formType offset");

class Manager_36d550
{
public:
    void Discard63f650(TESForm* a_form);  // callee at 0x63f650
};

extern Manager_36d550* g_manager219e588;  // data at 0x219e588

// Cleans up a form that was only made for a short use.
class FormGuard_36d550
{
public:
    static constexpr std::uint8_t kFormType = 0x2E;

    ~FormGuard_36d550();

    TESForm* form;  // 00
};
