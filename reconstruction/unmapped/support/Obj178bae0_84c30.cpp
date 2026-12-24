// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178bae0 (reconstruction/unmapped/support/Obj178bae0.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x84c30 Obj178bae0::g_unk31ec9a0 (initializer)
// CI hash: 0x84c30 ??__E?g_unk31ec9a0@Obj178bae0@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178bae0; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x454a40, 0x45b030 and 0x48ca40 refer to this global.
#include "Obj178bae0_84c30.h"

// The string starts without text.
BSFixedString Obj178bae0::g_unk31ec9a0(nullptr);
