// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations).
// Code origin: explicit instantiation of the shared dispatcher template, adapted from the twin 0xa17610 (bsscript/NativeFunction1_a17610); its helpers follow the merged units bsscript/NativeFunction1_a59620 (0xa59620) and bsscript/NativeFunction2_a62090 (0xa62090).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa1c640 BSScript::NativeFunction1<BGSRefAlias, void, TESObjectREFR*>::MarshallAndDispatch
// CI hash: 0xa1c640 ?MarshallAndDispatch@?$NativeFunction1@VBGSRefAlias@@XPEAVTESObjectREFR@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: the compared body, from its twin 0xa17610 (bsscript/NativeFunction1_a17610.cpp); the matching header and the shared headers carry their own origin labels.
#include "NativeFunction1_a1c640.h"

// Reads the reference argument and the reference alias the script called the function on, calls the native
// callback when there is such an alias, stores "no value" as the result and returns whether the callback was called.
template bool BSScript::NativeFunction1<BGSRefAlias, void, TESObjectREFR*>::MarshallAndDispatch(Variable& a_baseValue,
    IVirtualMachine& a_vm, std::uint32_t a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const;
