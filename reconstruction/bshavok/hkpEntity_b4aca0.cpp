// Source exposure: mixed (CrashLogger PDB names and layout; the sibling decompilation through the merged unit; community declarations through an included shared header; the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0xb4af40 (reconstruction/bshavok/hkpEntity_b4af40.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb4aca0 hkpEntity_b4aca0::RemoveEntityListener
// CI hash: 0xb4aca0 ?RemoveEntityListener@hkpEntity_b4aca0@@QEAAXPEAVhkpEntityListener@@@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpphantom.cpp:331
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/phantom/hkpphantom.cpp:617
// Adapted bodies: the slot search, from the merged 0xb4af40 (reconstruction/bshavok/hkpEntity_b4af40.cpp), whose search is from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0); f3_decomp has the same body
#include "hkpEntity_b4aca0.h"

// Clears this entity's slot for a_listener in its entity listener array, creating the extended
// listeners when there are none. There is no check for a listener that is not registered.
void hkpEntity_b4aca0::RemoveEntityListener(hkpEntityListener* a_listener)
{
    if (!extendedListeners) {
        extendedListeners = new NewExtendedListeners;
    }
    hkSmallArray<hkpEntityListener*>& listeners = extendedListeners->entityListeners;
    listeners.m_data[FindSlot(listeners, a_listener)] = nullptr;
}
