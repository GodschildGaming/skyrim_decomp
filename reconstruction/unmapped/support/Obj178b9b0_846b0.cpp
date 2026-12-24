// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178b9b0 (reconstruction/unmapped/support/Obj178b9b0.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x846b0 Obj178b9b0::g_unk31ec938 (initializer)
// CI hash: 0x846b0 ??__E?g_unk31ec938@Obj178b9b0@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178b9b0; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x483a90, 0x4850e0 and 0x485630 refer to this global.
#include "Obj178b9b0_846b0.h"

// The string starts without text.
BSFixedString Obj178b9b0::g_unk31ec938(nullptr);
