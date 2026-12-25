// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc31020 Functionc31020
// CI hash: 0xc31020 ?Functionc31020@@YAXPEAVhkpCollisionDispatcher_b34f20@@@Z
// 0xc34ec0 Functionc34ec0
// CI hash: 0xc34ec0 ?Functionc34ec0@@YAXPEAVhkpCollisionDispatcher_b34f20@@@Z
// Adapted bodies: none.
#include "Agent3FuncsIntern_c31020.h"

// Registers one agent for every shape against shape type 9.
void Functionc31020(hkpCollisionDispatcher_b34f20* a_dispatcher)
{
    Agent3FuncsIntern_c31020 funcs;
    InitCallbacksc31090(funcs);
    a_dispatcher->Functionb34f20(funcs, hkpCollisionDispatcher_b34f20::kAnyShape, hkpCollisionDispatcher_b34f20::kShape9);
}

// Registers one agent for every shape against shape type 8.
void Functionc34ec0(hkpCollisionDispatcher_b34f20* a_dispatcher)
{
    Agent3FuncsIntern_c31020 funcs;
    InitCallbacksc34f30(funcs);
    a_dispatcher->Functionb34f20(funcs, hkpCollisionDispatcher_b34f20::kAnyShape, hkpCollisionDispatcher_b34f20::kShape8);
}
