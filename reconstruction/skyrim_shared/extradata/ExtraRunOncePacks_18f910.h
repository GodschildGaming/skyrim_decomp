// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling source f3_decomp, through the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the list class comes from the included merged header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraRunOncePacks, BSExtraData: EXE_RTTI
// ExtraRunOncePacks::packages, RunOncePackage, RunOncePackage::package, RunOncePackage::day, TESPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList: from leaves/SimpleListDeletingDtor.h, labelled there
// BSExtraData::unk08, node: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/SimpleListDeletingDtor.h"

class TESPackage;

struct RunOncePackage
{
    TESPackage* package;  // 00
    std::int8_t day;      // 08
};
static_assert(sizeof(RunOncePackage) == 0x10, "RunOncePackage size");

class BSExtraData
{
public:
    // Nothing to release in the base.
    virtual ~BSExtraData() {}  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class ExtraRunOncePacks : public BSExtraData
{
public:
    ExtraRunOncePacks();

    // Frees the packages up to the first empty entry, empties the list and frees it.
    ~ExtraRunOncePacks() override  // compared: 0x18f910, the deleting form
    {
        for (BSSimpleList<RunOncePackage*>* node = packages; node && node->m_item; node = node->m_pkNext) {
            delete node->m_item;
        }
        // NOTE: original empties the list without a null check
        packages->RemoveAll(nullptr, nullptr);
        delete packages;
    }

    BSSimpleList<RunOncePackage*>* packages;  // 10
};
static_assert(offsetof(ExtraRunOncePacks, packages) == 0x10, "ExtraRunOncePacks::packages offset");
static_assert(sizeof(ExtraRunOncePacks) == 0x18, "ExtraRunOncePacks size");
