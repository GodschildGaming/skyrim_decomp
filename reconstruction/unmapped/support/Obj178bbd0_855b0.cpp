// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x178bbd0 (reconstruction/unmapped/support/Obj178bbd0.cpp); the initialiser is written as in this author's own unit for 0x81ab0, same change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x855b0 Obj178bbd0::g_unk31eca30 (initializer)
// CI hash: 0x855b0 ??__E?g_unk31eca30@Obj178bbd0@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x178bbd0; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x494cd0, 0x495f90 and 0x4963c0 refer to this global.
#include "Obj178bbd0_855b0.h"

// The string starts without text.
BSFixedString Obj178bbd0::g_unk31eca30(nullptr);
