// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSReferenceEffect: EXE_RTTI; the product named by the factory's type descriptor
// BGSReferenceEffect::BGSReferenceEffect: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x29e8f0 BGSReferenceEffect::BGSReferenceEffect
// BGSReferenceEffect::Data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSReferenceEffect::Data::Data, Reset: GUESS(low); the settings are taken to clear themselves before the constructor resets the form data
// InitializeData, data, artObject, effectShader, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSArtObject, TESEffectShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// unk14: GUESS(low); the community header treats it as padding
// formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class BGSArtObject;
class TESEffectShader;

class BGSReferenceEffect : public TESForm
{
public:
    struct Data
    {
        // Starts without art, shader or flags.
        Data()
        {
            Reset();
        }
        // Drops the art, the shader and the flags.
        void Reset()
        {
            artObject = nullptr;
            effectShader = nullptr;
            flags = 0;
        }

        BGSArtObject* artObject;        // 00
        TESEffectShader* effectShader;  // 08
        std::uint32_t flags;            // 10
        std::uint32_t unk14;            // 14
    };
    static_assert(sizeof(Data) == 0x18, "BGSReferenceEffect::Data size");

    // The settings start empty; records the form type and resets the form data.
    BGSReferenceEffect()
    {
        formType = FormType::ReferenceEffect;
        InitializeData();
    }
    ~BGSReferenceEffect() override;
    // Drops the art, the shader and the flags, as the merged separate copy at 0x29ec10 does.
    void InitializeData() override
    {
        data.Reset();
    }

    Data data;  // 20
};
static_assert(offsetof(BGSReferenceEffect, data) == 0x20, "BGSReferenceEffect::data offset");
static_assert(sizeof(BGSReferenceEffect) == 0x38, "the allocation size the creator requests");
