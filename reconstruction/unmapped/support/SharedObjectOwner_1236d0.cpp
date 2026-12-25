// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger names through GRefCountNTSImpl.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1236d0 SharedObjectOwner_1236d0::SetShared
// CI hash: 0x1236d0 ?SetShared@SharedObjectOwner_1236d0@@QEAAAEAVSharedReference_1236d0@@AEBV2@@Z
// Adapted bodies: none.
#include "SharedObjectOwner_1236d0.h"

// Replaces the object that everybody shares.
SharedReference_1236d0& SharedObjectOwner_1236d0::SetShared(const SharedReference_1236d0& a_reference)
{
    return g_shared369ade0 = a_reference;
}
