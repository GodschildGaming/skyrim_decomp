// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and RTTI).
// Code origin: original reconstruction from the pinned image listing; the list type comes from skyrim_shared/inventory/InventoryChanges.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function22b4c0: GUESS(low); free function, the owning type of the list pointer is not known
// InventoryUtils, IsWornVisitor: EXE_RTTI; the type name also shows the unnamed namespace
// Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// ForEachExtraList, TakeExtraList, GetSlotMask, slotMask, worn, kLastSlot: GUESS(low)
#pragma once

#include "../../skyrim/ai/PackageList_4a2ff0.h"
#include "../../skyrim_shared/inventory/InventoryChanges.h"

#include <cstddef>
#include <cstdint>

class ExtraDataList;

namespace InventoryUtils
{
    // The type information in the image puts IsWornVisitor in an unnamed namespace inside this one.
    // It stands in the named one here because the compiler derives an unnamed namespace's symbol names
    // from the path of the source file. The constant and the helpers are kept beside it.

    // Highest biped slot that fits the slot mask.
    constexpr std::uint32_t kLastSlot = 31;

    // Visitor that records whether an extra data list marks the item as worn in the masked slots.
    class IsWornVisitor
    {
    public:
        // Starts with nothing found.
        inline explicit IsWornVisitor(std::uint32_t a_slotMask) :
            slotMask(a_slotMask),
            worn(false)
        {
        }

        // Has nothing to release.
        inline virtual ~IsWornVisitor() {}  // 00

        virtual BSContainer::ForEachResult Visit(ExtraDataList* a_extraList);  // 01

        std::uint32_t slotMask;  // 08
        bool          worn;      // 0C
    };
    static_assert(sizeof(IsWornVisitor) == 0x10, "IsWornVisitor size");

    // Turns a biped slot number into its mask bit, or no bits when out of range.
    inline std::uint32_t GetSlotMask(std::uint32_t a_slot)
    {
        std::uint32_t mask = 0;
        if (a_slot <= kLastSlot) {
            mask = 1 << a_slot;
        }
        return mask;
    }

    // Returns the node's list and steps to the next node, or returns nothing at the end.
    inline ExtraDataList* TakeExtraList(BSSimpleList<ExtraDataList*>*& a_node)
    {
        if (!a_node || !a_node->item) {
            return nullptr;
        }
        ExtraDataList* extraList = a_node->item;
        a_node = a_node->next;
        return extraList;
    }

    // Passes each extra data list to the visitor until it asks to stop.
    inline void ForEachExtraList(BSSimpleList<ExtraDataList*>* const* a_extraLists, IsWornVisitor& a_visitor)
    {
        BSSimpleList<ExtraDataList*>* node = *a_extraLists;
        while (ExtraDataList* extraList = TakeExtraList(node)) {
            if (a_visitor.Visit(extraList) != BSContainer::ForEachResult::kContinue) {
                break;
            }
        }
    }
}

// Reports whether any list marks the item as worn in the given biped slot.
bool Function22b4c0(BSSimpleList<ExtraDataList*>* const* a_extraLists, std::uint32_t a_slot);  // compared: 0x22b4c0
