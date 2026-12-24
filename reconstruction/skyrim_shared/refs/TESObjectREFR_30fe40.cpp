// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x30fe40 TESObjectREFR::Function30fe40
// Adapted bodies: none
#include "TESObjectREFR_30fe40.h"

// Returns true when the reference has a base object that is a sound, activator, container, door, static, static
// collection, tree, flora, furniture or leveled actor; false for no reference, no base object or any other type.
bool TESObjectREFR::Function30fe40(TESObjectREFR* a_ref)
{
    bool isKind = false;
    if (a_ref && a_ref->data.objectReference) {
        // The form type is compared as an unsigned number; the image's range check needs it.
        switch (static_cast<std::uint32_t>(a_ref->data.objectReference->formType)) {
        case static_cast<std::uint32_t>(FormType::Sound):
        case static_cast<std::uint32_t>(FormType::Activator):
        case static_cast<std::uint32_t>(FormType::Container):
        case static_cast<std::uint32_t>(FormType::Door):
        case static_cast<std::uint32_t>(FormType::Static):
        case static_cast<std::uint32_t>(FormType::StaticCollection):
        case static_cast<std::uint32_t>(FormType::Tree):
        case static_cast<std::uint32_t>(FormType::Flora):
        case static_cast<std::uint32_t>(FormType::Furniture):
        case static_cast<std::uint32_t>(FormType::LeveledNPC):
            isKind = true;
            break;
        default:
            break;
        }
    }
    return isKind;
}
