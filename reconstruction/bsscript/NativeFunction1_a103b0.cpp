// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations).
// Code origin: explicit instantiation of the shared dispatcher template, following the merged unit bsscript/NativeFunction1_a0f880 (0xa0f880).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa103b0 BSScript::NativeFunction1<Actor, void, bool>::MarshallAndDispatch
// CI hash: 0xa103b0 ?MarshallAndDispatch@?$NativeFunction1@VActor@@X_N@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: none in this file; the body is the template in NativeFunction1.h, and the shared headers carry their own origin labels.
#include "NativeFunction1_a103b0.h"

// Reads the argument and the script object, calls the native callback when there is an object, stores
// "no value" as the result and returns whether the callback was called.
template class BSScript::NativeFunction1<Actor, void, bool>;
