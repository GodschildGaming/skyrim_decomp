// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and the script names it registers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa340d0 papyrus::EffectShader::Stop
// CI hash: 0xa340d0 ?Stop@EffectShader@papyrus@@SAXPEAVVM@@IPEAVTESEffectShader@@PEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "EffectShader_a340d0.h"

// Ends this shader effect on a reference; without a reference it reports a script error.
void papyrus::EffectShader::Stop(VM* a_vm, std::uint32_t a_stackID, TESEffectShader* a_self, TESObjectREFR* a_target)
{
    if (a_target) {
        g_processLists219e570->MarkShaderEffectsFinished(a_target, a_self);
    } else {
        a_vm->TraceStack(kText19a3a28, a_stackID, Severity::kError);
    }
}
