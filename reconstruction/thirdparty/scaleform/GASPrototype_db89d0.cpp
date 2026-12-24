// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdb89d0 GASAsBroadcasterProto::GASAsBroadcasterProto
// CI hash: 0xdb89d0 ??0GASAsBroadcasterProto@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBVScriptFunctionHandle@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
#include "GASPrototype_db89d0.h"

// Makes the prototype of the broadcaster class and gives it the script functions of that class.
GASAsBroadcasterProto::GASAsBroadcasterProto(GASStringContext* a_context, GASObject* a_prototype, const ScriptFunctionHandle& a_constructor) :
    GASPrototype<GASAsBroadcasterObject>(a_context, a_prototype, a_constructor)
{
    AddFunctions(this, a_context, functions1a34660, ScriptMemberFlags(ScriptMemberFlags::kDontEnum));
}
