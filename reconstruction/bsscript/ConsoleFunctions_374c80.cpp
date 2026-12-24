// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x374c80 ConsoleFunctions::Show1stPerson
// Adapted bodies: none
#include "ConsoleFunctions_374c80.h"

// In third person, switches to first person when the third-person model is hidden, and otherwise shows or hides the
// first-person model. Outside third person, switches to third person. Each case prints its message in console mode.
// Always succeeds
bool ConsoleFunctions::Show1stPerson(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*,
                                     ScriptLocals*, double&, std::uint32_t&)
{
    if (g_player3230778->Is3rdPersonVisible()) {
        if (g_player3230778->Get3D1(false)->flags & NiAVObject::kHidden) {
            g_playerCamera31a5478->ForceFirstPerson();
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_format1840f10);
            }
        } else if (!(g_player3230778->Get3D1(true)->flags & NiAVObject::kHidden)) {
            g_player3230778->Get3D1(true)->flags |= NiAVObject::kHidden;
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_format1840f28);
            }
        } else {
            g_player3230778->Get3D1(true)->flags &= ~NiAVObject::kHidden;
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_format1840f40);
            }
        }
    } else {
        g_playerCamera31a5478->ForceThirdPerson();
        if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_format1840f68);
        }
    }
    return true;
}
