// Source exposure: mixed (CrashLogger names; a community type name; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x92f9b0 ItemPreview_92f9b0::Update
// CI hash: 0x92f9b0 ?Update@ItemPreview_92f9b0@@QEAAXXZ
// Adapted bodies: none.
#include "ItemPreview_92f9b0.h"

#include "../../unmapped/wrappers/FreeFunction_905370.h"

// Shows the selected item, or takes the shown one away when no model is wanted.
void ItemPreview_92f9b0::Update()
{
    ItemList_92f9b0* list = unk18;
    if (list) {
        if (unk28->unk10) {
            InventoryEntryData* item = static_cast<InventoryEntryData*>(Function905370(list->unk48));
            if (item) {
                g_inventory3DManager32309f8->LoadInventoryItem(item);
            }
        } else {
            g_inventory3DManager32309f8->UnloadInventoryItem();
        }
    }
}
