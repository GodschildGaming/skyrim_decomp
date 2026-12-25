// Source exposure: mixed (the pinned image listing; through gamebryo/nimain/NiPointer.h, CommonLibSSE-NG declarations and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the walk follows the neighbour 0x98c2c0 (unmapped/support/FreeFunction_98c2c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x98c240 ChainNode98c240::ClearNext
// CI hash: 0x98c240 ?ClearNext@ChainNode98c240@@QEAAXXZ
// Adapted bodies: none.
#include "ChainNode98c240.h"

// Deletes the rest of the chain, the last node first.
void ChainNode98c240::ClearNext()
{
    if (next) {
        next->ClearNext();
    }
    delete next;
    next = nullptr;
}
