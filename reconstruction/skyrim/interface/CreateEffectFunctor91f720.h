// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CreateEffectFunctor91f720: STANDIN GUESS(low); a view of CraftingSubMenus::EnchantConstructMenu::CreateEffectFunctor
// CreateEffectFunctor91f720::createdEffects, CreateEffectFunctor91f720::costliestEffect, CreateEffectFunctor91f720::enchantmentParams, CreateEffectFunctor91f720::createdEnchantment, CreateEffectFunctor91f720::formType, CreateEffectFunctor91f720::baseObject: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSCreatedObjectManager91f720: STANDIN GUESS(low); the owner of the items made while playing
// BGSCreatedObjectManager91f720::DestroyEnchantment: CRASHLOGGER_PDB(59818@2026.10.24)
// Effect: declared in Effect_148380.h
// CreateEffectFunctor91f720::Clear, EffectArray91f720, EffectArray91f720::Clear, EffectArray91f720::effects, EffectArray91f720::capacity, EffectArray91f720::size, EffectArray91f720::unk14, CreateEffectFunctor91f720::unk00, CreateEffectFunctor91f720::unk44, kWeaponForm, a_enchantment, a_isWeapon, g_createdObjectManager219e588: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/magic/Effect_148380.h"

class BGSCreatedObjectManager91f720
{
public:
    void DestroyEnchantment(void* a_enchantment, bool a_isWeapon);  // callee at 0x63f3d0
};
extern BGSCreatedObjectManager91f720* g_createdObjectManager219e588;  // data at 0x219e588

class EffectArray91f720
{
public:
    // Destroys the effects and keeps their storage.
    void Clear()
    {
        if (effects) {
            Effect* effect = effects;
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                effect->~Effect();
                ++effect;
            }
            size = 0;
        }
    }

    Effect*       effects;   // 00
    std::uint64_t capacity;  // 08
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(EffectArray91f720) == 0x18, "EffectArray91f720 size");

class CreateEffectFunctor91f720
{
public:
    static constexpr std::uint32_t kWeaponForm = 0x29;  // the form type of weapons

    void Clear();

    std::uint64_t unk00[2];            // 00
    EffectArray91f720 createdEffects;  // 10
    Effect*       costliestEffect;     // 28
    std::uint64_t enchantmentParams;   // 30
    void*         createdEnchantment;  // 38
    std::uint32_t formType;            // 40
    std::uint32_t unk44;               // 44
    void*         baseObject;          // 48
};
static_assert(offsetof(CreateEffectFunctor91f720, createdEnchantment) == 0x38, "createdEnchantment offset");
static_assert(offsetof(CreateEffectFunctor91f720, baseObject) == 0x48, "baseObject offset");
