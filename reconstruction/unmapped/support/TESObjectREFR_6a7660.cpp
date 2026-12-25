// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a7660 TESObjectREFR::sub_1406018A0
// Adapted bodies: none.
#include "TESObjectREFR_6a7660.h"

// Apply each extra entry to its matching node using the reference scale.
bool TESObjectREFR::sub_1406018A0(TESObjectREFRNode6a7660* source)
{
    auto* root = table->getRoot(this);
    auto* list = source->findExtraData(TESObjectREFRName6a7660(g_TESObjectREFRListKey6a7660));
    const float scale = GetScale_14028CC60();
    if (!root || !list) {
        return false;
    }

    for (std::uint32_t i = 0; i < list->count; ++i) {
        auto* entry = list->entries[i];
        auto* node = root->table->findByName(root, entry->name);
        if (node) {
            entry->apply(node, scale);
        }
    }
    return true;
}
