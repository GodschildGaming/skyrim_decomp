// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178b540 (reconstruction/unmapped/support/Obj178b540.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82860 Obj178b540::g_unk31ec728 (initializer)
// CI hash: 0x82860 ??__E?g_unk31ec728@Obj178b540@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178b540; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x454a40, 0x45af70 and 0x47f370 refer to this global.
#include "Obj178b540_82860.h"

// The string starts without text.
BSFixedString Obj178b540::g_unk31ec728(nullptr);
