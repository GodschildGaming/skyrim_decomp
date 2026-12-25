// Source exposure: mixed (CrashLogger PDB names; community declarations through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges_22b760: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged InventoryChanges does not declare this constructor
// InventoryChanges_22b760::InventoryChanges_22b760: CRASHLOGGER_PDB(59818@2026.10.24); InventoryChanges::Ctor there
// BSSimpleList, item, next, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kInventoryContext, kFormTypeActor, kUnknownWeight, InvalidateWeight, AsActor, a_reference, formType, unk200, unk00, unk1B, a_owner: GUESS(low)
#pragma once

#include <cstddef>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/inventory/InventoryChanges_22b5a0.h"

// guess: the memory context that inventory data is counted under.
constexpr std::uint32_t kInventoryContext = 0x62;
constexpr std::uint8_t  kFormTypeActor = 0x3E;
constexpr float         kUnknownWeight = -1.0f;

template <class T>
struct BSSimpleList
{
    BSSimpleList() : item(), next(nullptr) {}

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

class TESObjectREFR
{
public:
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[5];     // 1B
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk20[0x1E0];  // 020
    float        unk200;        // 200
};
static_assert(offsetof(Actor, unk200) == 0x200, "Actor::unk200 offset");

class InventoryChanges_22b760 : public InventoryChanges
{
public:
    explicit InventoryChanges_22b760(TESObjectREFR* a_owner);  // compared: 0x22b760

    // The reference as an actor, or null when it is something else.
    static Actor* AsActor(TESObjectREFR* a_reference)
    {
        return a_reference->formType == kFormTypeActor ? static_cast<Actor*>(a_reference) : nullptr;
    }

    // Marks the total weight as not worked out, here and on an owner that is an actor; the last total moves to armorWeight.
    void InvalidateWeight()
    {
        armorWeight = totalWeight;
        totalWeight = kUnknownWeight;
        auto* reference = static_cast<TESObjectREFR*>(owner);
        if (reference) {
            Actor* actor = AsActor(reference);
            if (actor) {
                actor->unk200 = kUnknownWeight;
            }
        }
    }
};
