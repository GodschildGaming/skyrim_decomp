// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through IFormFactory.h).
// Code origin: original; the class names follow the run-time type information
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFRFactory, ActorValueFormFactory: EXE_RTTI
// IFormFactory::CreateImpl, IFormFactory::GetFormName, IFormFactory::GetFormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kReferenceFormType, kActorValueFormType: GUESS(low); each compared teardown hands its value to UnregisterFormFactory
// UnregisterFormFactory: GUESS(low)
#pragma once

#include "../../skyrim/ai/PackageCreator_496940.h"
#include "IFormFactory.h"

constexpr unsigned char kReferenceFormType = 61;
constexpr unsigned char kActorValueFormType = 95;

// Both classes are local to their own source files in the game.
// The overrides are declared for the function tables only; they are not compared here.
namespace
{
// The form factory of placed objects.
class TESObjectREFRFactory : public IFormFactory
{
public:
    // Takes this factory out of the table of form factories.
    ~TESObjectREFRFactory() override { UnregisterFormFactory(kReferenceFormType); }
    TESForm* CreateImpl() override;
    const char* GetFormName() const override;
    unsigned char GetFormType() const override;
};

// The form factory of actor values.
class ActorValueFormFactory : public IFormFactory
{
public:
    // Takes this factory out of the table of form factories.
    ~ActorValueFormFactory() override { UnregisterFormFactory(kActorValueFormType); }
    TESForm* CreateImpl() override;
    const char* GetFormName() const override;
    unsigned char GetFormType() const override;
};
}
