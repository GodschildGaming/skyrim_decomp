// Source exposure: mixed (community declarations; CrashLogger PDB names; address library names; Fallout 4 sibling names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa347b0 SkyrimScript::SendPlayerToJailFunctor::operator()
// CI hash: 0xa347b0 ??RSendPlayerToJailFunctor@SkyrimScript@@UEAA?AVVariable@BSScript@@XZ
// Adapted bodies: none
#include "SendPlayerToJailFunctor.h"

namespace SkyrimScript
{
    // Sends the player to the prison of the faction, with the two flags. Logs an error when the form is not a faction
    // or is gone. Returns no value.
    BSScript::Variable SendPlayerToJailFunctor::operator()()
    {
        TESForm* const form = TESForm::LookupByID(faction);
        if (form) {
            if (form->formType == FormType::Faction) {
                g_player3230778->GoToPrison(static_cast<TESFaction*>(form), (flags & kRemoveInventory) != 0, (flags & kRealJail) != 0);
            } else {
                WritePapyrusLog(form, g_text19a4020, vm.get(), GetStackID(), BSScript::Severity::kError);
            }
        } else {
            vm->TraceStack(g_text19a4060, GetStackID());
        }
        return BSScript::NoneVariable();
    }
}
