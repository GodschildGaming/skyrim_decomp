// Source exposure: mixed (the image's run-time type information; the pinned image listing; community declarations through BSFixedString.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1f6b50 Function1f6b50
// CI hash: 0x1f6b50 ?Function1f6b50@@YA_NXZ
// 0x17417d0 technique
// CI hash: 0x17417d0 ??__Ftechnique@?1??Function1f6b50@@YA_NXZ@YAXXZ
// Adapted bodies: none
#include "FreeFunction_1f6b50.h"

// Registers the BGSParticleArrayAttach technique under its name; returns false if a technique already has that name.
bool Function1f6b50()
{
    static BGSParticleArrayAttach technique;
    static BSFixedString name(Text_17fca08);
    return BSAttachTechniques::RegisterTechnique(name, &technique);
}
