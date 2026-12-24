// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdbed70 GASKeyProto::GASKeyProto
// CI hash: 0xdbed70 ??0GASKeyProto@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBVScriptFunctionHandle@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
#include "GASPrototype_dbed70.h"

// Makes the prototype of the key class and gives it the script functions of that class.
GASKeyProto::GASKeyProto(GASStringContext* a_context, GASObject* a_prototype, const ScriptFunctionHandle& a_constructor) :
    GASPrototype<GASKeyObject>(a_context, a_prototype, a_constructor)
{
    AddFunctions(this, a_context, functions1a35510, ScriptMemberFlags(ScriptMemberFlags::kDontEnum));
}
