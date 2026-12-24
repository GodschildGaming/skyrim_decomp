// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3370f0 ConditionFunctions::GetCurrentCastingType
// Adapted bodies: none
#include "ConditionFunctions_3370f0.h"

// The number of spell slots an actor has, as the selected-spell table in CommonLibSSE-NG.
constexpr std::int32_t kSpellSlotCount = 4;

// Takes the spell the calling actor's caster for the source given as the first parameter is casting, or else the
// spell the actor has selected for that source. Sets the result to that spell's casting type, prints it when the
// console mode is on, and returns true. Returns false, with the result 0, when the source is out of range or there
// is no actor or no spell.
bool ConditionFunctions::GetCurrentCastingType(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    MagicItem* spell = nullptr;
    Actor* actor = nullptr;
    if (a_thisObj && a_thisObj->formType == FormType::ActorCharacter) {
        actor = static_cast<Actor*>(a_thisObj);
    }
    const std::int32_t source = static_cast<std::int32_t>(reinterpret_cast<std::intptr_t>(a_param1));
    if (actor) {
        spell = actor->GetMagicCaster(source)->currentSpell;
        if (!spell) {
            // NOTE: original reads the selected spell before it checks that the source is in range.
            spell = actor->selectedSpells[source];
        }
    }
    if (source >= 0 && source < kSpellSlotCount && spell) {
        // The casting type is converted through float before it is stored, as the image does.
        a_result = static_cast<float>(spell->GetCastingType());
        if (Script_tls_0x600) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format18388b0, a_result);
        }
        return true;
    }
    return false;
}
