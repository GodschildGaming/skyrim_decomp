// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x364650 GameFunctions::FireWeapon
// Adapted bodies: none
#include "GameFunctions_364650.h"

// Reads a form and a second value (presumably ammunition). When there is a calling reference and the form is a weapon,
// fires it from the reference: through the task queue when the task pool is required, otherwise directly. Returns
// false when the values cannot be read, else true.
bool GameFunctions::FireWeapon(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                               std::uint32_t& a_opcodeOffsetPtr)
{
    TESForm* weaponForm = nullptr;
    TESAmmo* ammo = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &weaponForm, &ammo)) {
        return false;
    }
    if (a_thisObj && weaponForm && weaponForm->formType == FormType::Weapon) {
        TESObjectWEAP* const weapon = static_cast<TESObjectWEAP*>(weaponForm);
        if (IsTaskPoolRequired()) {
            g_taskQueue3242650->Function6676b0(weapon, a_thisObj, ammo);
        } else {
            weapon->Fire(a_thisObj, ammo, nullptr, nullptr);
        }
    }
    return true;
}
