// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IngredientItem: EXE_RTTI; the template argument in the type descriptor of the factory class whose table holds the function
// ConcreteFormFactory: EXE_RTTI
// CreateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IngredientItem_14e840: STANDIN EXE_RTTI; a view of IngredientItem on the merged bases
// knownEffectFlags, playerUses: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// data, InitializeEffects, a_size: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"
#include "../../unmapped/support/IngredientItem_14eaf0.h"
#include "ConcreteFormFactory.h"

#include <cstddef>
#include <cstdint>

// The merged IngredientItem declares its constructor for the unit that compares it and has no
// allocation function. This view has the same layout, both of these, and the constructor body in place.
class IngredientItem_14e840 : public IngredientItemMagic14eaf0,
    public IngredientItemModel14eaf0,
    public IngredientItemIcon14eaf0,
    public IngredientItemWeight14eaf0,
    public IngredientItemEquip14eaf0,
    public IngredientItemDestructible14eaf0,
    public IngredientItemSounds14eaf0,
    public IngredientItemValue14eaf0
{
public:
    // Sets the form type and an unset value, then lets the item prepare its effects.
    IngredientItem_14e840()
    {
        formType = 30;
        data.value = -1;
        InitializeEffects();
    }
    ~IngredientItem_14e840() override;

    // Forms live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void InitializeEffects();  // callee at 0x1500b0

    IngredientItemData14eaf0 data;       // 130
    std::uint16_t knownEffectFlags = 0;  // 138
    std::uint16_t playerUses = 0;        // 13A
};
static_assert(sizeof(IngredientItem_14e840) == 0x140, "the allocation size the factory requests");
