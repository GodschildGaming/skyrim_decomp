// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through GASObject.h and GString.h, CommonLibSSE-NG declarations).
// Code origin: adapted from the merged 0xda2650 (unmapped/support/MatrixPrototypeda2650), whose bases it uses; the two strings and the function table are this function's own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xdcca00 GASSharedObjectProto::GASSharedObjectProto
// CI hash: 0xdcca00 ??0GASSharedObjectProto@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBUFunctionReferenceda2650@@@Z
// Adapted bodies: GASSharedObjectProto::GASSharedObjectProto, from MatrixPrototypeda2650::MatrixPrototypeda2650 (unmapped/support/MatrixPrototypeda2650) in this repository; no outside source.
#include "GASSharedObjectProto_dcca00.h"

// Builds the script object, then links the constructor function and adds the prototype's functions.
GASSharedObjectProto::GASSharedObjectProto(GASStringContext* a_context, GASObject* a_prototype,
    const FunctionReferenceda2650& a_constructor) :
    ScriptPrototypeda2650<GASSharedObject>(a_context, a_prototype, a_constructor)
{
    AddFunctions_d13360(this, a_context, g_functions_1a376c0, MemberFlagsda2650(1));
}
