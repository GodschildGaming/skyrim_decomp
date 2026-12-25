// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original original reconstruction from the pinned image listing
// 0x5d2bf0 MagicTarget::Function5d2bf0
#include "MagicTarget_5d2bf0.h"

// Checks whether the target has a matching active effect of type 10.
bool MagicTarget::Function5d2bf0(void* a_source, bool a_allowInactive)
{
    ActiveEffectNode* node = GetActiveEffectList();
    bool found = false;
    if (node) {
        while (node && !found) {
            ActiveEffectEntry* effect = node->item;
            ActiveSpell* spell = effect ? effect->GetSpell() : nullptr;
            if (spell && spell->GetSpellType() == 10 && (!a_source || effect->source == a_source) && (a_allowInactive || TestBitClear(effect->flags, 15))) {
                found = true;
            }
            node = node->next;
        }
    }
    return found;
}
