// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x351660 GameFunctions::Cast
// Adapted bodies: none
#include "GameFunctions_351660.h"

// Reads a spell, a target reference and a casting source. When the calling reference is an actor, the spell is set,
// the source is at most the instant source and the spell is not a disease, an ability or an addiction, it calls the
// actor's selected-spell callee with the source and the spell, takes the actor's caster for that source and, when the
// calling reference has a cell that passes both cell checks of the game manager (with true, then with false),
// interrupts the caster's current cast and casts the spell at once at the target at full effectiveness. Returns false
// when parsing fails, otherwise true.
bool GameFunctions::Cast(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                         std::uint32_t& a_opcodeOffsetPtr)
{
    SpellItem*                 spell = nullptr;
    TESObjectREFR*             target = nullptr;
    MagicSystem::CastingSource castSource = static_cast<MagicSystem::CastingSource>(0);
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &spell, &target, &castSource)) {
        return false;
    }
    if (a_thisObj) {
        Actor* const caster = a_thisObj->AsActor();
        if (caster && spell && castSource <= MagicSystem::CastingSource::kInstant) {
            const MagicSystem::SpellType spellType = spell->GetSpellType();
            if (spellType != MagicSystem::SpellType::kDisease && spellType != MagicSystem::SpellType::kAbility &&
                spellType != MagicSystem::SpellType::kAddiction) {
                caster->Function6d6d40(static_cast<std::int32_t>(castSource), spell);
                MagicCaster* const magicCaster = caster->GetMagicCaster(castSource);
                if (magicCaster) {
                    TESObjectCELL* const cell = a_thisObj->parentCell;
                    if (cell && g_tes32303b8->Function1a2200(cell, true) && g_tes32303b8->Function1a2200(cell, false)) {
                        magicCaster->InterruptCast(false);
                        magicCaster->CastSpellImmediate(spell, false, target, 1.0F, false, 0.0F, nullptr);
                    }
                }
            }
        }
    }
    return true;
}
