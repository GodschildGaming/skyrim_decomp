// Source exposure: mixed (sibling decompilation; community headers; the 2013 map; the pinned image listing and its RTTI).
// Code origin: adapted from the sibling decompilation and stamped as a twin of 0xb7b360 (hkpPhantomBroadPhaseListener_b7b360); adapted body: hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener::removeCollisionPair
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/simulation/multithreaded/hkpmultithreadedsimulation.cpp:109
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10dcd90 hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener::removeCollisionPair
// CI hash: 0x10dcd90 ?removeCollisionPair@MtPhantomBroadPhaseListener@hkpMultiThreadedSimulation@@UEAAXAEAVhkpTypedBroadPhaseHandlePair_b7b5d0@@@Z
// Adapted bodies: hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener::removeCollisionPair from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0)
#include "hkpMultiThreadedSimulation_10dcd90.h"

// Tells each phantom of the pair that it no longer overlaps the other collidable.
void hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener::removeCollisionPair(hkpTypedBroadPhaseHandlePair_b7b5d0& a_pair)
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
