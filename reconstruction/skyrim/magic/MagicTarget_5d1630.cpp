// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5d1630 MagicTarget_5d1630::HasEffectFrom
// CI hash: 0x5d1630 ?HasEffectFrom@MagicTarget_5d1630@@QEAA_NPEAUMagicSource5d1630@@PEAX@Z
// 0x5d16d0 MagicTarget_5d1630::HasMagicEffect
// CI hash: 0x5d16d0 ?HasMagicEffect@MagicTarget_5d1630@@QEAA_NPEBUEffectSetting5d1630@@@Z
// Adapted bodies: none.
#include "MagicTarget_5d1630.h"

// Whether an active effect on the target came from this source and the item it holds for the key.
bool MagicTarget_5d1630::HasEffectFrom(MagicSource5d1630* a_source, void* a_key)
{
    if (!a_source) {
        return false;
    }
    void* const item = a_source->FindItem(a_key);
    if (!item) {
        return false;
    }
    EffectNode5d1630* node = GetActiveEffectList();
    bool found = false;
    while (node && !found) {
        ActiveEffect5d1630* const effect = node->effect;
        if (effect && effect->item == item && effect->source == a_source) {
            found = true;
        }
        node = node->next;
    }
    return found;
}

// Whether an active effect with this base effect is on the target.
bool MagicTarget_5d1630::HasMagicEffect(const EffectSetting5d1630* a_effect)
{
    EffectNode5d1630* node = GetActiveEffectList();
    bool found = false;
    for (; node && (node->next || node->effect) && !found; node = node->next) {
        ActiveEffect5d1630* const effect = node->effect;
        if (effect && effect->GetBaseEffect() == a_effect) {
            found = true;
        }
    }
    return found;
}
