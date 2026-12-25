// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f0730 TESObjectREFR::GetFormDetailedString_140296050
// Adapted bodies: none.
#include "TESObjectREFR_2f0730.h"

// Describe the reference with its base object and attached cell.
void TESObjectREFR::GetFormDetailedString_140296050(char* buffer, std::uint32_t capacity)
{
    char baseText[260];
    baseText[0] = '\0';
    if (baseObject) {
        const auto baseID = baseObject->formID;
        const char* baseType = g_TESObjectREFRDetailTypes[baseObject->formType].name;
        TESObjectREFRDetailWrite(baseText, sizeof(baseText), g_TESObjectREFRDetailBaseFormat,
            baseType, baseObject->methods->editorID(baseObject), baseID);
    }

// NOTE: The original formats the exterior worldspace but omits it from the final text.
    char worldText[260];
    worldText[0] = '\0';
    auto* cell = parentCell ? parentCell : methods->resolveCell(this);
    if (cell && !(cell->flags & TESObjectREFRDetailCell::interior) && cell->worldspace) {
        auto* world = cell->worldspace;
        const auto worldID = world->formID;
        TESObjectREFRDetailWrite(worldText, sizeof(worldText), g_TESObjectREFRDetailWorldFormat,
            world->methods->editorID(world), worldID);
    }

    char cellText[512];
    cellText[0] = '\0';
    if (parentCell) {
        parentCell->methods->describe(parentCell, cellText, sizeof(cellText));
    }

    TESObjectREFRDetailWrite(buffer, capacity, g_TESObjectREFRDetailFormat,
        g_TESObjectREFRDetailTypes[formType].name, g_TESObjectREFRDetailEmpty, formID, baseText, cellText);
}
