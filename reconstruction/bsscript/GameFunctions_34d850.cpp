// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x34d850 GameFunctions::RemoveMe
// Adapted bodies: none
#include "GameFunctions_34d850.h"

// Reads an optional destination reference. When the calling reference sits in a containing reference, removes one of
// the calling reference's base object from the container, moving it to the destination, with the extra data entry
// the container's inventory holds for it when the container is an actor that passes the object test; then updates the
// player with the calling reference and sends an inventory update for it. Returns false after the removal and when
// parsing fails; returns true when there is no calling or containing reference.
bool GameFunctions::RemoveMe(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                             std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* destination = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &destination)) {
        return false;
    }
    if (a_thisObj && a_containingObj) {
        Actor* const   actor = dynamic_cast<Actor*>(a_containingObj);
        ExtraDataList* extraList = nullptr;
        if (actor && actor->Function2e83b0(a_thisObj->data.objectReference)) {
            if (InventoryChanges* const changes = a_containingObj->GetInventoryChanges()) {
                extraList = changes->FindEntry234260(a_thisObj->data.objectReference, nullptr, nullptr);
            }
        }
        a_containingObj->RemoveItem(a_thisObj->data.objectReference, 1, ITEM_REMOVE_REASON::kStoreInContainer, extraList,
                                    destination);
        g_player3230778->Function74ad20(a_thisObj);
        SendInventoryUpdateMessage(a_thisObj, nullptr);
        // NOTE: original returns false after removing the reference
        return false;
    }
    return true;
}
