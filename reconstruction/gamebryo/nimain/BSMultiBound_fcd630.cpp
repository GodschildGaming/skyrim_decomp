// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xff2990 (reconstruction/gamebryo/nimain/BSMultiBoundNode_ff2990.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfcd630 BSMultiBound::CopyMembers
// Adapted bodies: the compared body, from its twin 0xff2990 (reconstruction/gamebryo/nimain/BSMultiBoundNode_ff2990.cpp)
// CI hash: 0xfcd630 ?CopyMembers@BSMultiBound@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BSMultiBound_fcd630.h"

// Copies the base part, then gives the destination its own clone of the bounding shape.
void BSMultiBound::CopyMembers(BSMultiBound* a_dest, NiCloningProcess& a_cloning)
{
    CopyObjectMembers(this, a_dest, a_cloning);
    a_dest->data = static_cast<BSMultiBoundShape*>(data->CreateClone(a_cloning));
}
