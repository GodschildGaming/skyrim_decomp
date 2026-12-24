// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35a720 GameFunctions::Wait
// Adapted bodies: none
#include "GameFunctions_35a720.h"

// Reads a package and, when the calling reference is an actor whose current package or extra-data package is that
// package, sets the package flag: for an escort package it also sets procedure index 2 running on the actor process;
// for a follow or accompany package it only sets the flag. Returns false when parsing fails, otherwise true.
bool GameFunctions::Wait(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                         std::uint32_t& a_opcodeOffsetPtr)
{
    TESPackage* package = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &package)) {
        return false;
    }
    Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
    if (actor && package) {
        if (actor->Function67f680() == package || actor->extraList.GetPackage() == package) {
            const PACKAGE_PROCEDURE_TYPE procedureType = package->packData.packType;
            if (procedureType == PACKAGE_PROCEDURE_TYPE::kEscort) {
                package->Function496f30(true);
                actor->currentProcess->SetProcedureIndexRunning(kEscortWaitProcedureIndex);
                return true;
            }
            if (procedureType == PACKAGE_PROCEDURE_TYPE::kAccompany || procedureType == PACKAGE_PROCEDURE_TYPE::kFollow) {
                package->Function496f30(true);
            }
        }
    }
    return true;
}
