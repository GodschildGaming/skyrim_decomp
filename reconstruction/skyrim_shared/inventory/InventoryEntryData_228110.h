// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, object, extraLists, countDelta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraLists_228110: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSSimpleList there
// InventoryEntryData::Free: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData_228110, ExtraDataList, TESBoundObject, RemoveAll, item, next, a_delete, a_data, unk14, node, following: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class ExtraDataList;
class TESBoundObject;

// A singly linked list whose first node is the list itself.
class ExtraLists_228110
{
public:
    ~ExtraLists_228110() { RemoveAll(nullptr, nullptr); }

    void RemoveAll(void (*a_delete)(ExtraLists_228110*, void*), void* a_data)
    {
        ExtraLists_228110* node = next;
        while (node) {
            ExtraLists_228110* const following = node->next;
            node->next = nullptr;
            if (a_delete) {
                a_delete(next, a_data);
            } else {
                delete next;
            }
            next = following;
            node = following;
        }
        item = nullptr;
    }

    ExtraDataList*     item;  // 00
    ExtraLists_228110* next;  // 08
};
static_assert(sizeof(ExtraLists_228110) == 0x10, "list node size");

// A view of InventoryEntryData: the merged views have a list without a destructor.
class InventoryEntryData_228110
{
public:
    // Deletes the list nodes; the extra data lists themselves are not touched. The PDB name is Free.
    ~InventoryEntryData_228110();  // compared: 0x228110

    TESBoundObject*    object;      // 00
    ExtraLists_228110* extraLists;  // 08
    std::int32_t       countDelta;  // 10
    std::uint32_t      unk14;       // 14
};
static_assert(sizeof(InventoryEntryData_228110) == 0x18, "InventoryEntryData size");
