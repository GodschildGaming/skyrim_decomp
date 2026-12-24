// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x351800 GameFunctions::CastImmediateOnSelf
// Adapted bodies: none
#include "GameFunctions_351800.h"

// Reads a spell and, when the calling reference and the spell are set and the spell is not an ability, takes the
// reference's instant caster, interrupts its current cast and, when the reference has a cell that passes both cell
// checks of the game manager (with true, then with false), casts the spell at once on the reference itself at full
// effectiveness. Returns false when parsing fails, otherwise true.
bool GameFunctions::CastImmediateOnSelf(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                        std::uint32_t& a_opcodeOffsetPtr)
{
    SpellItem* spell = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &spell)) {
        return false;
    }
    if (a_thisObj && spell && spell->GetSpellType() != MagicSystem::SpellType::kAbility) {
        MagicCaster* const caster = a_thisObj->GetMagicCaster(MagicSystem::CastingSource::kInstant);
        if (caster) {
            caster->InterruptCast(false);
            TESObjectCELL* const cell = a_thisObj->parentCell;
            if (cell && g_tes32303b8->Function1a2200(cell, true) && g_tes32303b8->Function1a2200(cell, false)) {
                caster->CastSpellImmediate(spell, false, a_thisObj, 1.0F, false, 0.0F, nullptr);
            }
        }
    }
    return true;
}
