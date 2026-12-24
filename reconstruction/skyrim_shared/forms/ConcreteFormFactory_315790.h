// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form bases, components, containers and the CreateImpl body: from TESForm_2636c0.h and ConcreteFormFactory.h, labelled there
// BGSAcousticSpace: EXE_RTTI; the product named by the factory's type descriptor
// BGSAcousticSpace::BGSAcousticSpace: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls the separate copy at 0x315930 BGSAcousticSpace::ctor
// loopingSound, soundRegion, reverbType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSoundDescriptorForm, TESRegion, BGSReverbParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "ConcreteFormFactory.h"
#include "TESForm_2636c0.h"

class BGSReverbParameters;
class BGSSoundDescriptorForm;
class TESRegion;

class BGSAcousticSpace : public TESBoundObject
{
public:
    // Records the form type and starts without a sound, region or reverb.
    BGSAcousticSpace()
    {
        formType = FormType::AcousticSpace;
        loopingSound = nullptr;
        soundRegion = nullptr;
        reverbType = nullptr;
    }
    ~BGSAcousticSpace() override;

    BGSSoundDescriptorForm* loopingSound;  // 30
    TESRegion* soundRegion;                // 38
    BGSReverbParameters* reverbType;       // 40
};
static_assert(offsetof(BGSAcousticSpace, loopingSound) == 0x30, "BGSAcousticSpace::loopingSound offset");
static_assert(offsetof(BGSAcousticSpace, soundRegion) == 0x38, "BGSAcousticSpace::soundRegion offset");
static_assert(offsetof(BGSAcousticSpace, reverbType) == 0x40, "BGSAcousticSpace::reverbType offset");
static_assert(sizeof(BGSAcousticSpace) == 0x48, "the allocation size the creator requests");
