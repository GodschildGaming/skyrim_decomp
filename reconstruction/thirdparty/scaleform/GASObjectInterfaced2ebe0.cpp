// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through GASGlobalContext.h, CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd2ebe0 GASObjectInterfaced2ebe0::SetFunctionMember
// CI hash: 0xd2ebe0 ?SetFunctionMember@GASObjectInterfaced2ebe0@@QEAAXPEAVStringContextd2ebe0@@AEBVFunctionRefd2ebe0@@@Z
// Adapted bodies: none.
#include "GASObjectInterfaced2ebe0.h"

// Stores a function as the member with a built-in name; scripts can neither list nor delete the member.
void GASObjectInterfaced2ebe0::SetFunctionMember(StringContextd2ebe0* a_context, const FunctionRefd2ebe0& a_function)
{
    const MemberFlagsd2ebe0 flags(MemberFlagsd2ebe0::kDontEnum | MemberFlagsd2ebe0::kDontDelete);
    const GASValued2ebe0 value(a_function);
    StoreMember(a_context, a_context->globalContext->builtins[GASGlobalContext::kBuiltin80], value, flags);
}
