// Source exposure: mixed (CrashLogger PDB names and layout; the sibling decompilation through the merged unit; community declarations through an included shared header; the pinned image listing).
// Code origin: written from the pinned image listing after the merged 0xb4af40 (reconstruction/bshavok/hkpEntity_b4af40.cpp); hkpEntity and hkSmallArray come from its header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity_b4ae50: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the merged hkpEntity stops before the member at 0x2B8
// ExtendedListeners_b4ae50, extendedListeners, activationListeners, entityListeners, hkpEntityActivationListener, hkpEntityListener: CRASHLOGGER_PDB(59818@2026.10.24)
// FindSlot: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); through the merged FindListener
// RemoveActivationListener: GUESS(low); after the list it clears a slot in (CrashLogger: hkpRigidBody::sub_140A6C590)
// unk2A0, a_listener, a_listeners: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpphantom.cpp:331
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/dynamics/phantom/hkpphantom.cpp:617
// Adapted bodies: FindSlot, from the merged 0xb4af40 (reconstruction/bshavok/hkpEntity_b4af40.cpp), whose search is from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0); f3_decomp has the same body
#pragma once

#include "bshavok/hkpEntity_b4af40.h"

class hkpEntityActivationListener;
class hkpEntityListener;

// Position of a_listener in a_listeners, or -1 when it is not registered.
template <class T>
inline int FindSlot(const hkSmallArray<T*>& a_listeners, T* a_listener)
{
    for (int i = 0; i < a_listeners.m_size; ++i) {
        if (a_listeners.m_data[i] == a_listener) {
            return i;
        }
    }
    return -1;
}

// The listeners few entities have; created with the first one.
struct ExtendedListeners_b4ae50
{
    hkSmallArray<hkpEntityActivationListener*> activationListeners;  // 00
    hkSmallArray<hkpEntityListener*>           entityListeners;      // 10
};
static_assert(sizeof(ExtendedListeners_b4ae50) == 0x20, "the size the entity allocates");

struct hkpEntity_b4ae50 : public hkpEntity
{
    std::uint8_t              unk2A0[0x18];       // 2A0
    ExtendedListeners_b4ae50* extendedListeners;  // 2B8

    void RemoveActivationListener(hkpEntityActivationListener* a_listener);  // compared: 0xb4ae50
};
static_assert(offsetof(hkpEntity_b4ae50, extendedListeners) == 0x2B8, "hkpEntity_b4ae50::extendedListeners offset");
