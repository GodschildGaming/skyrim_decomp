// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x22a570 InventoryEntryData_22a570::Function22a570
// CI hash: 0x22a570 ?Function22a570@InventoryEntryData_22a570@@QEBAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "InventoryEntryData_22a570.h"

// Saves the object, its count and every extra data list; the number of lists goes in front of them.
void InventoryEntryData_22a570::Function22a570(BGSSaveGameBuffer* a_buffer) const
{
    a_buffer->SaveForm(object, 0);
    a_buffer->SaveValue(countDelta);

    const std::uint32_t position = a_buffer->BeginBlock();
    std::uint32_t savedCount = 0;
    for (const ExtraLists_22a570* node = extraLists; node; node = node->next) {
        if (node->item) {
            SaveExtraList_1749e0(node->item, a_buffer);
            ++savedCount;
        }
    }
    a_buffer->PatchVariable(savedCount, position);
}
