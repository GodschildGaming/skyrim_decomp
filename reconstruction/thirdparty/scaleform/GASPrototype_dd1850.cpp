// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdd1850 GASImeProto::GASImeProto
// CI hash: 0xdd1850 ??0GASImeProto@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBVScriptFunctionHandle@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
#include "GASPrototype_dd1850.h"

// Makes the prototype of the input method class and gives it the script functions of that class.
GASImeProto::GASImeProto(GASStringContext* a_context, GASObject* a_prototype, const ScriptFunctionHandle& a_constructor) :
    GASPrototype<GASImeObject>(a_context, a_prototype, a_constructor)
{
    AddFunctions(this, a_context, functions1a38250, ScriptMemberFlags(ScriptMemberFlags::kDontEnum));
}
