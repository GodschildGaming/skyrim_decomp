// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; the public Fallout 3 sibling decompilation and the public New Vegas sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_f4.cpp:950
// 0x785240 ProcessLists::KillInterfaceTempEffects
// CI hash: 0x785240 ?KillInterfaceTempEffects@ProcessLists@@QEAAXXZ
// Adapted bodies: KillInterfaceTempEffects and EffectArray785240::ClearEffects follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ProcessLists_785240.h"

// Releases every temporary effect of the interface and frees the list, under its lock.
void ProcessLists::KillInterfaceTempEffects()
{
    SpinLockHolder785240 holder(interfaceEffectsLock);
    interfaceEffects.ClearEffects();
}
