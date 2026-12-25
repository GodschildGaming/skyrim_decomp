// Source exposure: mixed (community declarations; sibling source through the included header; CrashLogger PDB names; the pinned image listing).
// Code origin: the body follows the merged unit TESObjectCELL_2c7200; the owner and its layout are from the declarations labelled below and the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3fb930 CellMopp::GetFirstRigidBody
// CI hash: 0x3fb930 ?GetFirstRigidBody@CellMopp@@QEAAPEAVbhkRigidBody@@XZ
// Adapted bodies: the conditional return of a counted pointer, from reconstruction/skyrim_shared/world/TESObjectCELL_2c7200.cpp.
#include "CellMopp_3fb930.h"

// Returns the first rigid body, or null when the array holds none.
bhkRigidBody* CellMopp::GetFirstRigidBody()
{
    return rigidBodies._size ? rigidBodies._data[0] : nullptr;
}
