// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; sibling source, through the shared list header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraRunOncePacks: EXE_RTTI
// ExtraRunOncePacks::packages, RunOncePackage, RunOncePackage::package, day, TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// node: GUESS(low)
#pragma once

#include <cstdint>

#include "../../leaves/SimpleListDeletingDtor.h"
#include "BSExtraData.h"

class TESPackage;

// A package an actor runs once, and when.
struct RunOncePackage
{
    TESPackage* package;  // 00
    std::int8_t day;      // 08
};
static_assert(sizeof(RunOncePackage) == 0x10, "RunOncePackage size");

// The packages an actor has run once.
class ExtraRunOncePacks : public BSExtraData
{
public:
    ~ExtraRunOncePacks() override;  // compared: 0x1826a0

    BSSimpleList<RunOncePackage*>* packages;  // 10
};
static_assert(sizeof(ExtraRunOncePacks) == 0x18, "ExtraRunOncePacks size");
