// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations).
// Code origin: explicit instantiation of the shared dispatcher template; ResolveLocation and UnpackArgument follow the merged unit bsscript/NativeFunction1_a59620 (0xa59620), and NoneVariable follows LocalNoneVariable in the merged unit bsscript/NativeFunction2_a62090 (0xa62090).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa17610 BSScript::NativeFunction1<BGSLocAlias, void, BGSLocation*>::MarshallAndDispatch
// CI hash: 0xa17610 ?MarshallAndDispatch@?$NativeFunction1@VBGSLocAlias@@XPEAVBGSLocation@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none in this file; the matching header and the shared headers carry their own origin labels.
#include "NativeFunction1_a17610.h"

// Reads the location argument and the location alias the script called the function on, calls the native
// callback when there is such an alias, stores "no value" as the result and returns whether the callback was called.
template bool BSScript::NativeFunction1<BGSLocAlias, void, BGSLocation*>::MarshallAndDispatch(Variable& a_baseValue,
    IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const;
