// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x91f720 CreateEffectFunctor91f720::Clear
// CI hash: 0x91f720 ?Clear@CreateEffectFunctor91f720@@QEAAXXZ
// Adapted bodies: none
#include "CreateEffectFunctor91f720.h"

// Destroys the created enchantment and forgets the effects and the item it was made for.
void CreateEffectFunctor91f720::Clear()
{
    g_createdObjectManager219e588->DestroyEnchantment(createdEnchantment, formType == kWeaponForm);
    createdEnchantment = nullptr;
    formType = 0;
    costliestEffect = nullptr;
    createdEffects.Clear();
    baseObject = nullptr;
}
