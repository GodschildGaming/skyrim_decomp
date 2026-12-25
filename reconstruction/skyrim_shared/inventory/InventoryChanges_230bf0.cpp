// Source exposure: mixed (the pinned image listing; community headers; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x230bf0 InventoryChanges::HasReference
// CI hash: 0x230bf0 ?HasReference@InventoryChanges@@QEBA_NPEAVTESObjectREFR230bf0@@@Z
// Adapted bodies: none
#include "InventoryChanges_230bf0.h"

// Tells whether the inventory entry of the base object of a_ref has an extra list that came from a_ref.
bool InventoryChanges::HasReference(TESObjectREFR230bf0* a_ref) const
{
    bool                found = false;
    InventoryEntryData* entry = nullptr;
    if (entryList) {
        const auto* node = &entryList->head;
        while (node && node->HasItem() && !entry) {
            InventoryEntryData* item = node->item;
            if (item->object == a_ref->baseObject) {
                entry = item;
            } else {
                node = node->next;
            }
        }
    }
    if (entry) {
        ObjectRefHandle handle;
        a_ref->CreateRefHandle(&handle);
        if (entry->extraLists) {
            const auto* node = &entry->extraLists->head;
            while (node && node->HasItem() && !found) {
                ObjectRefHandle other;
                if (node->item->GetReferenceHandle(&other)->value == handle.value) {
                    found = true;
                } else {
                    node = node->next;
                }
            }
        }
    }
    return found;
}
