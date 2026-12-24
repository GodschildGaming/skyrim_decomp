// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations).
// Code origin: a twin of 0xa13700 (bsscript/NativeFunction0_a13700); explicit instantiation of the shared dispatcher template of bsscript/NativeFunction0.h; PackObject follows the merged unit bsscript/NativeFunction1_a59550 (0xa59550).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PackObject, from reconstruction/bsscript/NativeFunction1_a59550.h; the shared headers carry their own origin labels.
// 0xa22f20 BSScript::NativeFunction0<EnchantmentItem, bool>::MarshallAndDispatch
// CI hash: 0xa22f20 ?MarshallAndDispatch@?$NativeFunction0@VEnchantmentItem@@_N@BSScript@@UEBA_NAEAVVariable@2@AEAVIVirtualMachine@2@I0AEBVStackFrame@2@@Z
#include "NativeFunction0_a22f20.h"

// Reads the script object, calls the native callback with it and stores the answer as the result; returns false
// without a call when the script value does not stand for such an object.
template class BSScript::NativeFunction0<EnchantmentItem, bool>;
