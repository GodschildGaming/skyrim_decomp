// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSAssociationType: EXE_RTTI; the product named by the factory's type descriptor
// BGSAssociationType::BGSAssociationType: GUESS(low); inlined here, no separate copy is known
// associationLabels, BGSAssociationType::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Members, Sexes, kParent, kChild, kMale, kFemale, kTotal: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSAssociationType::unk44: GUESS(low); the community header treats it as padding
// member, sex: GUESS(low)
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class BGSAssociationType : public TESForm
{
public:
    struct Members
    {
        enum
        {
            kParent,
            kChild,

            kTotal
        };
    };

    struct Sexes
    {
        enum
        {
            kMale,
            kFemale,

            kTotal
        };
    };

    // Records the form type and clears the flags and the four labels.
    BGSAssociationType()
    {
        formType = FormType::AssociationType;
        flags = 0;
        for (std::uint32_t member = 0; member < Members::kTotal; ++member) {
            for (std::uint32_t sex = 0; sex < Sexes::kTotal; ++sex) {
                associationLabels[member][sex] = BSFixedString(nullptr);
            }
        }
    }
    ~BGSAssociationType() override;

    BSFixedString associationLabels[Members::kTotal][Sexes::kTotal];  // 20
    std::uint32_t flags;                                              // 40
    std::uint32_t unk44;                                              // 44
};
static_assert(offsetof(BGSAssociationType, associationLabels) == 0x20, "BGSAssociationType::associationLabels offset");
static_assert(offsetof(BGSAssociationType, flags) == 0x40, "BGSAssociationType::flags offset");
static_assert(sizeof(BGSAssociationType) == 0x48, "the allocation size the creator requests");
