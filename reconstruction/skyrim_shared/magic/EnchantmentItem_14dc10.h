// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations, also through skyrim_shared/forms/TESForm.h, whose exposure line names its other sources; a CC0-1.0 sibling, for the bit test).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: TestBit, treated as adapted: it resembles the sibling bit-test helper cited below (CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EnchantmentItem, BGSListForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// InitItemImpl, baseEnchantment, wornRestrictions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetFormFile, AddFormCompileIndex, FindFormByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); free-function spellings of TESForm::GetFile, TESForm::AddCompileIndex and TESForm::LookupByID, which the included TESForm.h does not declare
// MagicItemView, ResolveLink, TestBit, a_word, a_bit, kInitializedBit, unk20, unk90, a_owner, a_index, a_formID, a_file, a_link: GUESS(low); MagicItemView is MagicItem, whose class in the included TESForm.h has no InitItemImpl
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"

TESFile* GetFormFile(const TESForm* a_owner, std::int32_t a_index);          // callee at 0x1e5ae0
void     AddFormCompileIndex(std::uint32_t& a_formID, TESFile* a_file);      // callee at 0x1e6d00
TESForm* FindFormByID(std::uint32_t a_formID);                               // callee at 0x1e5860

class BGSListForm : public TESForm
{
};

class MagicItemView : public TESForm
{
public:
    void InitItemImpl() override;  // callee at 0x1507d0

    std::uint8_t unk20[0x70];  // 20
};
static_assert(sizeof(MagicItemView) == 0x90, "MagicItemView size");

class EnchantmentItem : public MagicItemView
{
public:
    // The record flag of a form whose links are already resolved.
    static constexpr std::uint32_t kInitializedBit = 3;

    void InitItemImpl() override;  // compared: 0x14dc10

    std::uint8_t     unk90[0x20];       // 90
    EnchantmentItem* baseEnchantment;   // B0, holds a form ID until it is resolved
    BGSListForm*     wornRestrictions;  // B8, holds a form ID until it is resolved
};
static_assert(offsetof(EnchantmentItem, baseEnchantment) == 0xB0, "baseEnchantment offset");
static_assert(sizeof(EnchantmentItem) == 0xC0, "EnchantmentItem size");

// Whether one bit of a word is set.
inline bool TestBit(std::uint32_t a_word, std::uint32_t a_bit)
{
    return (a_word >> a_bit) & 1;
}

// Turns a link that still holds a form ID, relative to the file of its owner, into the form. An empty
// link stays empty; a form of another type gives a null link.
template <class T>
inline T* ResolveLink(const TESForm* a_owner, T* a_link)
{
    std::uint32_t formID = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a_link));
    if (formID != 0) {
        AddFormCompileIndex(formID, GetFormFile(a_owner, -1));
        a_link = dynamic_cast<T*>(FindFormByID(formID));
    }
    return a_link;
}
