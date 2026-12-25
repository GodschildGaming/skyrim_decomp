// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations through BSFixedString.h).
// Code origin: twin of 0x1f6b50 (reconstruction/unmapped/support/FreeFunction_1f6b50): source copied, technique class and name replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1f6de0 Function1f6de0
// CI hash: 0x1f6de0 ?Function1f6de0@@YA_NXZ
// 0x17417c0 technique
// CI hash: 0x17417c0 ??__Ftechnique@?1??Function1f6de0@@YA_NXZ@YAXXZ
// Adapted bodies: the body of 0x1f6b50, names replaced
#include "FreeFunction_1f6de0.h"

// Registers the BGSNamedNodeAttach technique under its name; returns false if a technique already has that name.
bool Function1f6de0()
{
    static BGSNamedNodeAttach_1f6de0 technique;
    static BSFixedString name(Text_17fcb08);
    return BSAttachTechniques::RegisterTechnique(name, &technique);
}
