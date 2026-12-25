// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1375460 Operation1375460::Function1375460
// CI hash: 0x1375460 ?Function1375460@Operation1375460@@QEAAXPEAX@Z
#include "Operation1375460.h"

// Ends the operation once.
void Operation1375460::Function1375460(void* a_reason)
{
    if (!unk160.exchange(true)) {
        Token1375460 token(unk168->Unk_04(a_reason));
        Unk_05(a_reason);
        unk1A0.Function12dd9e0(token);
    }
}
