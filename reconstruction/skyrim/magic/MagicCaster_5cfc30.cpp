// Source exposure: mixed (the pinned image's RTTI and listing; MagicCaster declarations of MagicCaster.h; the public Fallout 4 sibling, named by the origin check only).
// Code origin: the constructor is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5cfc30 MagicCaster::PostCreationCallback::PostCreationCallback
// CI hash: 0x5cfc30 ??0PostCreationCallback@MagicCaster@@QEAA@PEAV1@_NPEAX2M1122@Z
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c63ac0.cpp:1256 resembles PostCreationCallback::PostCreationCallback (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "MagicCaster_5cfc30.h"

// Stores the arguments, then asks the caster for its actor and stores that too.
MagicCaster::PostCreationCallback::PostCreationCallback(MagicCaster* a_caster, bool a_arg2, void* a_arg3, void* a_arg4, float a_arg5, bool a_arg6,
    bool a_arg7, void* a_arg8, void* a_arg9) :
    caster(a_caster),
    unk10(a_arg3),
    unk18(a_arg4),
    unk28(a_arg9),
    unk30(a_arg5),
    unk38(a_arg8),
    unk40(a_arg2),
    unk41(a_arg6),
    unk42(a_arg7)
{
    casterActor = a_caster->GetCasterAsActor();
}
