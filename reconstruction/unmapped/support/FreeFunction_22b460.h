// Source exposure: mixed (community headers; the pinned image listing and RTTI).
// Code origin: original reconstruction from the pinned image listing; the list types come from skyrim_shared/inventory/InventoryChanges.h; the entry loop follows the one in FreeFunction_22b4c0.h.
// SPDX-License-Identifier: CC0-1.0
// Function22b460, a_changes, a_form: GUESS(low); free function, the owner of the lookup is not known
// InventoryUtils, IsFavoriteVisitor: EXE_RTTI; the type name also shows the unnamed namespace
// Visit: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TakeEntry, ForEachEntry, kContinueVisit, targetForm, isFavorite: GUESS(low)
#pragma once

#include "../../skyrim_shared/inventory/InventoryChanges.h"

#include <cstddef>
#include <cstdint>

// The answer with which a visitor asks for the next entry.
constexpr std::uint32_t kContinueVisit = 1;

// Returns the node's entry and steps to the next node, or returns nothing at the end.
inline InventoryEntryData* TakeEntry(BSSimpleList<InventoryEntryData*>*& a_node)
{
    if (!a_node || !a_node->item)
    {
        return nullptr;
    }
    InventoryEntryData* entry = a_node->item;
    a_node = a_node->next;
    return entry;
}

// Passes each inventory entry to the visitor until it asks to stop.
template <class Visitor>
inline void ForEachEntry(InventoryChanges* a_changes, Visitor& a_visitor)
{
    BSSimpleList<InventoryEntryData*>* node = a_changes->entryList;
    while (InventoryEntryData* entry = TakeEntry(node))
    {
        if (a_visitor.Visit(entry) != kContinueVisit)
        {
            break;
        }
    }
}

namespace InventoryUtils
{
    // The type information in the image puts IsFavoriteVisitor in an unnamed namespace inside this one.
    // It stands in the named one here because the compiler derives an unnamed namespace's symbol names
    // from the path of the source file.

    // Visitor that records whether the form's entry is a favourite.
    class IsFavoriteVisitor
    {
    public:
        // Starts with nothing found.
        inline explicit IsFavoriteVisitor(TESForm* a_form) :
            targetForm(a_form),
            isFavorite(false)
        {
        }

        // Has nothing to release.
        inline virtual ~IsFavoriteVisitor() {}  // 00

        virtual std::uint32_t Visit(InventoryEntryData* a_entry);  // 01

        TESForm* targetForm;  // 08
        bool     isFavorite;  // 10
    };
    static_assert(sizeof(IsFavoriteVisitor) == 0x18, "IsFavoriteVisitor size");
}

bool Function22b460(InventoryChanges* a_changes, TESForm* a_form);
