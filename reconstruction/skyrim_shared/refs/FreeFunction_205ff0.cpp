// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018cbb0.cpp:238
// 0x205ff0 ConstructUnloadedRef
// CI hash: 0x205ff0 ?ConstructUnloadedRef@@YAXAEBUUnloadedRefData@@AEAV?$NiPointer@VTESObjectREFR@@@@@Z
// Adapted bodies: ConstructUnloadedRef follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_205ff0.h"

// A reference to a disabled actor also loses its process again.
void ConstructUnloadedRef(const UnloadedRefData& a_data, NiPointer<TESObjectREFR>& a_outRef)
{
    constexpr std::uint32_t kCacheSize = 0x4000;
    constexpr int           kCell = 0x3C;        // form types
    constexpr int           kWorldSpace = 0x47;
    constexpr int           kActor = 0x3E;
    constexpr std::uint32_t kInitiallyDisabled = 0x800;

    a_outRef = nullptr;
    g_cell21a3670 = nullptr;
    g_worldSpace21a3678 = nullptr;
    File205ff0*    foundFile = nullptr;
    TESForm* const parentSpace = LookupFormByID205ff0(a_data.iParentSpaceID);
    if (parentSpace) {
        const TESFileArray* const files = parentSpace->sourceFiles.array;
        std::int32_t              index = (files ? files->size : 0) - 1;
        for (; index >= 0 && !foundFile; --index) {
            File205ff0* const file = GetFormFile205ff0(parentSpace, index)->Duplicate(kCacheSize);
            const int         formType = static_cast<int>(parentSpace->formType);
            switch (formType) {
            case kCell: {
                Cell205ff0* const   cell = static_cast<Cell205ff0*>(parentSpace);
                const std::uint32_t offset = cell->GetTempDataOffset(file);
                bool                found;
                if (offset) {
                    found = file->Seek(offset);
                } else {
                    found = file->SeekForm(cell);
                }
                if (found && Cell205ff0::FindReferenceInFile(file, a_data.iRefID)) {
                    g_cell21a3670 = cell;
                    foundFile = file;
                }
                break;
            }
            case kWorldSpace: {
                WorldSpace205ff0* const worldSpace = static_cast<WorldSpace205ff0*>(parentSpace);
                const std::uint32_t     cellKey = a_data.uiCellKey;
                if (worldSpace->SeekCell(file, static_cast<std::int16_t>(cellKey >> 16), static_cast<std::int16_t>(cellKey)) &&
                    Cell205ff0::FindReferenceInFile(file, a_data.iRefID)) {
                    g_worldSpace21a3678 = worldSpace;
                    foundFile = file;
                }
                break;
            }
            }
        }
    }
    gFlags_tls_0x670 |= 1;
    g_suppressCellCreation_tls_0x5d8 = true;
    if (foundFile && g_dataHandler219ded8->ConstructObject(foundFile, false, nullptr, true)) {
        TESForm* const form = LookupFormByID205ff0(a_data.iRefID);
        a_outRef = form ? const_cast<TESObjectREFR*>(form->AsReference2()) : nullptr;
    }
    if (a_outRef) {
        a_outRef->InitItemImpl();
        TESForm* const     ref = a_outRef.get();
        Actor205ff0* const actor = static_cast<int>(ref->formType) == kActor ? static_cast<Actor205ff0*>(ref) : nullptr;
        if (actor) {
            const bool disabled = (actor->formFlags & kInitiallyDisabled) != 0;
            if (disabled) {
                ProcessLists* const processLists = g_processLists219e570;
                processLists->RemoveReference(actor->GetActorHandle(), actor->GetCurrentProcessType());
                delete actor->currentProcess;
                actor->currentProcess = nullptr;
            }
        }
    }
    gFlags_tls_0x670 &= ~1u;
    g_suppressCellCreation_tls_0x5d8 = false;
    g_cell21a3670 = nullptr;
    g_worldSpace21a3678 = nullptr;
}
