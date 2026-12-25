// Source exposure: mixed (CrashLogger PDB names and layout; the sibling decompilation through the merged unit; community declarations through an included shared header; the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0xb4af40 (reconstruction/bshavok/hkpEntity_b4af40.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4ae50 hkpEntity_b4ae50::RemoveActivationListener
// CI hash: 0xb4ae50 ?RemoveActivationListener@hkpEntity_b4ae50@@QEAAXPEAVhkpEntityActivationListener@@@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpphantom.cpp:331
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/phantom/hkpphantom.cpp:617
// Adapted bodies: RemoveActivationListener, from the merged 0xb4af40 (reconstruction/bshavok/hkpEntity_b4af40.cpp), whose search is from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0); f3_decomp has the same body
#include "hkpEntity_b4ae50.h"

// Clears this entity's slot for a_listener in its activation listener array. The listener is
// expected to be registered; there is no check for a missing one.
void hkpEntity_b4ae50::RemoveActivationListener(hkpEntityActivationListener* a_listener)
{
    hkSmallArray<hkpEntityActivationListener*>& listeners = extendedListeners->activationListeners;
    listeners.m_data[FindSlot(listeners, a_listener)] = nullptr;
}
