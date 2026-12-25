// Source exposure: mixed (sibling decompilation, community declarations, class names from the image's RTTI, the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: removeCollisionPair. Stamped as a twin of 0xb7b5d0 (unmapped/support/hkpBroadPhaseBorderListener_b7b5d0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Adapted bodies: removeCollisionPair from momusdigital/fnv_decomp@2b07cb3e (CC0-1.0); f3_decomp has the same body.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/simulation/multithreaded/hkpmultithreadedsimulation.cpp:1171
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/util/broadphase/hkpbroadphaseborderlistener.cpp:36
// 0x10dcea0 hkpMultiThreadedSimulation::MtBroadPhaseBorderListener::removeCollisionPair
// CI hash: 0x10dcea0 ?removeCollisionPair@MtBroadPhaseBorderListener@hkpMultiThreadedSimulation@@UEAAXAEAVhkpTypedBroadPhaseHandlePair_b7b5d0@@@Z
#include "hkpMultiThreadedSimulation_10dcea0.h"

// Tells the border phantom of a pair that the other object no longer overlaps it; two border phantoms ignore each other.
void hkpMultiThreadedSimulation::MtBroadPhaseBorderListener::removeCollisionPair(hkpTypedBroadPhaseHandlePair_b7b5d0& a_pair)
{
    if (a_pair.a->m_type == kPhaseBorder && a_pair.b->m_type == kPhaseBorder) {
        return;
    }
    if (a_pair.a->m_type == kPhaseBorder) {
        hkpLinkedCollidable* border = GetCollidable(a_pair.a);
        hkpLinkedCollidable* other = GetCollidable(a_pair.b);
        hkpPhantom_b7b5d0* phantom = GetPhantom(border);
        phantom->RemoveOverlappingCollidable(other);
    }
    if (a_pair.b->m_type == kPhaseBorder) {
        hkpLinkedCollidable* border = GetCollidable(a_pair.b);
        hkpLinkedCollidable* other = GetCollidable(a_pair.a);
        hkpPhantom_b7b5d0* phantom = GetPhantom(border);
        phantom->RemoveOverlappingCollidable(other);
    }
}
