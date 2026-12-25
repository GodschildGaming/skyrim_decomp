// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; the sibling decompilation; through hkbNode.h, CommonLibSSE-NG declarations).
// Code origin: original declarations; FindListener is adapted from the sibling decompilation, as in bshavok/hkpEntity_b4af40.cpp.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpphantom.cpp:331
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/phantom/hkpphantom.cpp:617
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb63bc0 hkpConstraintInstance::RemoveConstraintListener (CrashLogger: hkpConstraintInstance::sub_140A855D0)
// CI hash: 0xb63bc0 ?RemoveConstraintListener@hkpConstraintInstance@@QEAAXPEAVhkpConstraintListener@@@Z
// Adapted bodies: FindListener from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0); f3_decomp has the same body.
#include "hkpConstraintInstance_b63bc0.h"

namespace
{
    // Position of a_listener in a_listeners, or -1 when it is not registered.
    inline int FindListener(const hkpConstraintInstance::ListenerArray& a_listeners, hkpConstraintListener* a_listener)
    {
        for (int i = 0; i < a_listeners.size; ++i) {
            if (a_listeners.data[i] == a_listener) {
                return i;
            }
        }
        return -1;
    }
}

// Clears the slot of a_listener in the listener array. The listener is expected to be
// registered; there is no check for a missing one.
void hkpConstraintInstance::RemoveConstraintListener(hkpConstraintListener* a_listener)
{
    ListenerArray& array = listeners;
    const int index = FindListener(array, a_listener);
    array.data[index] = nullptr;
}
