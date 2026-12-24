// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178bba0 (reconstruction/unmapped/support/Obj178bba0.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x85450 Obj178bba0::g_unk31eca18 (initializer)
// CI hash: 0x85450 ??__E?g_unk31eca18@Obj178bba0@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178bba0; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x494620, 0x494790 and 0x494a80 refer to this global.
#include "Obj178bba0_85450.h"

// The string starts without text.
BSFixedString Obj178bba0::g_unk31eca18(nullptr);
