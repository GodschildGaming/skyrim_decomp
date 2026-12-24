// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations).
// Code origin: explicit instantiation of the shared dispatcher template in the merged bsscript/NativeFunction2_a59ce0.h (0xa59ce0), in the form of the merged unit bsscript/NativeFunction2_a598f0 (0xa598f0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa11c10 BSScript::NativeFunction2<Actor, void, bool, bool>::MarshallAndDispatch
// CI hash: 0xa11c10 ?MarshallAndDispatch@?$NativeFunction2@VActor@@X_N_N@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
// Adapted bodies: the template's, instantiated from reconstruction/bsscript/NativeFunction2_a59ce0.h; the shared headers carry their own origin labels.
#include "NativeFunction2_a11c10.h"

// Reads the two flags and the script object, calls the native callback when there is an object, stores "no value" as
// the result and returns whether the callback was called.
template class BSScript::NativeFunction2<Actor, void, bool, bool>;
