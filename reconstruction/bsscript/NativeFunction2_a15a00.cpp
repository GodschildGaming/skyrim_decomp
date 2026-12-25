// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations).
// Code origin: explicit instantiation of the shared dispatcher template, stamped as a twin of 0x9fe750 (bsscript/NativeFunction2_9fe750), which follows the merged unit bsscript/NativeFunction2_9fe980 (0x9fe980).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa15a00 BSScript::NativeFunction2<BGSBaseAlias, void, Actor*, TESObjectREFR*>::MarshallAndDispatch
// CI hash: 0xa15a00 ?MarshallAndDispatch@?$NativeFunction2@VBGSBaseAlias@@XPEAVActor@@PEAVTESObjectREFR@@@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: the compared body, from its twin 0x9fe750 (bsscript/NativeFunction2_9fe750); the shared headers carry their own origin labels: MarshallAndDispatch is in NativeFunction2_a59ce0.h, and the unpacking of the actor in IVirtualMachine.h is adapted from CommonLibSSE-NG (MIT) as stated there.
#include "NativeFunction2_a15a00.h"

// Reads the actor, the reference and the script object, calls the native callback when there is an alias, stores
// "no value" as the result and returns whether the callback was called.
template class BSScript::NativeFunction2<BGSBaseAlias, void, Actor*, TESObjectREFR*>;
