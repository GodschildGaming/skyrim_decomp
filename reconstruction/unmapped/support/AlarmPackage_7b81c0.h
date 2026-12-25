// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; sibling game-code declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the list type and its helpers are taken from pull request 4119, commit a9ff0c2244, skyrim_shared/extradata/ExtraWaterLightRefs_183f20.h (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::Remove, from pull request 4119, commit a9ff0c2244, skyrim_shared/extradata/ExtraWaterLightRefs_183f20.h (same contributor, MIT), through skyrim_shared/world/TESRegionObjectList_2588d0.h
// AlarmPackage: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the names file gives this class for the functions on both sides of 0x7b81c0
// TESPackage: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AlarmPackage::Function7b81c0, Item7b81c0: GUESS(low); placeholder names, what the list entries are is not known
// Callee687080, a_value: GUESS(low); the name the merged skyrim/magic/CalmEffect_5e57c0.h uses
// TESPackage::unk08, AlarmPackage::unkF0, unkE0, a_entry, a_actor: GUESS(low)
// BSSimpleList, RemoveAll, Remove: from skyrim_shared/world/TESRegionObjectList_2588d0.h, labelled there; RemoveAll for this element type is the callee at 0x17f600, which the merged unmapped/support/ListNode17f600.h declares on a stand-in node
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/world/TESRegionObjectList_2588d0.h"

class Actor;
struct Item7b81c0;

void Callee687080(Actor* a_actor, std::uint32_t a_value);  // callee at 0x687080, declared only

class TESPackage
{
public:
    virtual ~TESPackage();  // 00

    std::uint8_t unk08[0xD8];  // 08
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");

class AlarmPackage : public TESPackage
{
public:
    ~AlarmPackage() override;  // 00

    void Function7b81c0(Item7b81c0* a_entry, Actor* a_actor);  // compared: 0x7b81c0

    BSSimpleList<Item7b81c0*> unkE0;       // E0
    std::uint8_t              unkF0[0x8];  // F0
};
static_assert(offsetof(AlarmPackage, unkE0) == 0xE0, "AlarmPackage::unkE0 offset");
static_assert(sizeof(AlarmPackage) == 0xF8, "AlarmPackage size");
