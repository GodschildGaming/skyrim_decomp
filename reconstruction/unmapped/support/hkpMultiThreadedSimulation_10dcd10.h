// Source exposure: mixed (sibling decompilation; community headers through the included header; the 2013 map; the pinned image listing and its RTTI).
// Code origin: adapted from the sibling decompilation named in the .cpp and stamped as a twin of 0xb7b360 (hkpPhantomBroadPhaseListener_b7b360)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMultiThreadedSimulation, MtPhantomBroadPhaseListener, MtBroadPhaseBorderListener: EXE_RTTI STANDIN; partial view, the simulation's own members are left out
// addCollisionPair, removeCollisionPair: SYMBOLS(tesv-2013-map)
// hkpMultiThreadedSimulation::MtPhantomBroadPhaseListener::addCollisionPair: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted body
// hkpPhantom_b7b5d0, kPhantomOwner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// hkpBroadPhaseListener_b7b5d0, hkpTypedBroadPhaseHandlePair_b7b5d0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include "hkpBroadPhaseBorderListener_b7b5d0.h"

// Only the nested listeners are declared; none of their functions reads a member of the simulation.
class hkpMultiThreadedSimulation
{
public:
    // Tells phantoms which collidables start or stop to overlap them.
    class MtPhantomBroadPhaseListener : public hkpBroadPhaseListener_b7b5d0
    {
    public:
        void addCollisionPair(hkpTypedBroadPhaseHandlePair_b7b5d0& a_pair) override;     // compared: 0x10dcd10
        void removeCollisionPair(hkpTypedBroadPhaseHandlePair_b7b5d0& a_pair) override;  // compared: 0x10dcd90
    };

    // Tells the phantoms at the border of the world which objects reach or leave them.
    class MtBroadPhaseBorderListener : public hkpBroadPhaseListener_b7b5d0
    {
    public:
        void addCollisionPair(hkpTypedBroadPhaseHandlePair_b7b5d0& a_pair) override;     // compared: 0x10dce10
        void removeCollisionPair(hkpTypedBroadPhaseHandlePair_b7b5d0& a_pair) override;  // compared: 0x10dcea0
    };
};
