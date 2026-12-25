// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, object, extraLists, countDelta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData_22a570, ExtraLists_22a570, ExtraDataList, SaveExtraList_1749e0, Function22a570, item, next, a_buffer, a_list: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../saveload/BGSSaveGameBuffer.h"

class ExtraDataList;

// Saves one list of extra data; callee at 0x1749e0, declared only.
void SaveExtraList_1749e0(ExtraDataList* a_list, BGSSaveGameBuffer* a_buffer);

struct ExtraLists_22a570
{
    ExtraDataList*     item;  // 00
    ExtraLists_22a570* next;  // 08
};

// A view of InventoryEntryData with the function that saves it.
class InventoryEntryData_22a570
{
public:
    void Function22a570(BGSSaveGameBuffer* a_buffer) const;  // compared: 0x22a570

    TESForm*           object;      // 00
    ExtraLists_22a570* extraLists;  // 08
    std::int32_t       countDelta;  // 10
};
static_assert(offsetof(InventoryEntryData_22a570, countDelta) == 0x10, "countDelta offset");
