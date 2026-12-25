// Source exposure: mixed (sibling decompilation; community headers; the 2013 map; the pinned image listing and its RTTI).
// Code origin: adapted from the sibling decompilation and stamped as a twin of 0xb7b360 (hkpPhantomBroadPhaseListener_b7b360); adapted body: hkpPhantomBroadPhaseListener::removeCollisionPair
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpphantombroadphaselistener.cpp:107
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb7b3e0 hkpPhantomBroadPhaseListener::removeCollisionPair
// CI hash: 0xb7b3e0 ?removeCollisionPair@hkpPhantomBroadPhaseListener@@UEAAXAEAVhkpTypedBroadPhaseHandlePair_b7b5d0@@@Z
// Adapted bodies: hkpPhantomBroadPhaseListener::removeCollisionPair from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0)
#include "hkpPhantomBroadPhaseListener_b7b3e0.h"

// Tells each phantom of the pair that it no longer overlaps the other collidable.
void hkpPhantomBroadPhaseListener::removeCollisionPair(hkpTypedBroadPhaseHandlePair_b7b5d0& a_pair)
{
    if (a_pair.a->m_type == kPhantomOwner) {
        hkpLinkedCollidable* other = GetCollidable(a_pair.b);
        hkpPhantom_b7b5d0* phantom = GetPhantom(GetCollidable(a_pair.a));
        phantom->RemoveOverlappingCollidable(other);
    }
    if (a_pair.b->m_type == kPhantomOwner) {
        hkpLinkedCollidable* other = GetCollidable(a_pair.a);
        hkpPhantom_b7b5d0* phantom = GetPhantom(GetCollidable(a_pair.b));
        phantom->RemoveOverlappingCollidable(other);
    }
}
