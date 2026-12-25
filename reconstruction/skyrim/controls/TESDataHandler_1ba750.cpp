// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; symbol-file names through the included headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included header).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_2_o2.cpp:61
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_2_o2.cpp:485
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_9_f4.cpp:8
// 0x1ba750 TESDataHandler::VisitReferencesNear
// CI hash: 0x1ba750 ?VisitReferencesNear@TESDataHandler@@QEAAXPEAVTESObjectREFR1ba750@@MPEBVNiPoint3@@MP6AX0PEAX@Z2@Z
// 0x1bae30 TESDataHandler::SortInteriorCells
// CI hash: 0x1bae30 ?SortInteriorCells@TESDataHandler@@QEAAXXZ
// 0x1c20f0 TESDataHandler::CreateFormOfType
// CI hash: 0x1c20f0 ?CreateFormOfType@TESDataHandler@@SAPEAVTESForm@@E@Z
// Adapted bodies: all three functions and the inline array members follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "TESDataHandler_1ba750.h"
#include <string.h>

namespace
{
// Memory context in which new forms are allocated.
constexpr std::uint32_t kCreateFormContext = 0x65;
}

// Visits the references around a reference: in its cell when that is an interior, else in its world space.
void TESDataHandler::VisitReferencesNear(TESObjectREFR1ba750* a_reference, float a_radius,
                                         const NiPoint3* a_secondCenter, float a_secondRadius,
                                         ReferenceVisitor a_visitor, void* a_data)
{
    if (!a_reference)
    {
        return;
    }
    TESObjectCELL1ba750* interior = a_reference->parentCell;
    if (interior && !interior->IsInterior())
    {
        interior = nullptr;
    }
    TESWorldSpace1ba750* worldSpace = a_reference->GetWorldSpace();
    if (interior)
    {
        interior->VisitReferences(a_reference->location, a_radius, a_secondCenter, a_secondRadius, a_visitor, a_data);
    }
    else if (worldSpace)
    {
        worldSpace->VisitReferences(a_reference->location, a_radius, a_secondCenter, a_secondRadius, a_visitor, a_data);
    }
}

// Selection sort of the interior cells by editor ID; empty places go to the end.
// NOTE: original quirk: the editor ID of a cell is always empty here, so the names never change the order.
void TESDataHandler::SortInteriorCells()
{
    interiorCells.Compact();
    const std::int32_t count = interiorCells.GetEffectiveSize();
    for (std::int32_t i = 0; i < count - 1; ++i)
    {
        TESObjectCELL1ba750* first = interiorCells.GetAt(i);
        TESObjectCELL1ba750* lowest = first;
        std::int32_t lowestIndex = i;
        for (std::int32_t j = i + 1; j < count; ++j)
        {
            TESObjectCELL1ba750* cell = interiorCells.GetAt(j);
            if (lowest)
            {
                if (cell && _stricmp(cell->GetEditorID(), lowest->GetEditorID()) < 0)
                {
                    lowest = cell;
                    lowestIndex = j;
                }
            }
            else
            {
                lowest = cell;
                lowestIndex = j;
            }
        }
        if (lowest && lowest != first)
        {
            interiorCells.SetAt(i, lowest);
            interiorCells.SetAt(lowestIndex, first);
        }
    }
}

// Creates an empty form of the given type; null when no factory is registered for it.
TESForm* TESDataHandler::CreateFormOfType(std::uint8_t a_type)
{
    AutoMemContext context(kCreateFormContext);
    TESForm* form = nullptr;
    IFormFactory* factory = IFormFactory::GetFormFactory(a_type);
    if (factory)
    {
        form = factory->CreateForm();
    }
    return form;
}
