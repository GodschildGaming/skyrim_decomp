// Source exposure: mixed (community headers; the pinned image listing; the image's run-time type information).
// Code origin: adapted from reconstruction/unmapped/support/MovementPathManagerArbiter_11d4470.cpp (the same query for another state), itself from the merged twin reconstruction/skyrim/ai/movement/IMovementQueryPathingState_11d4530.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSReadLockGuard follows CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), through the included header; no other
// BSReadWriteLock, BSReadLockGuard, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the included headers
// 0x11d45f0 MovementPathManagerArbiter_11d4470::HasRequestInState1
// CI hash: 0x11d45f0 ?HasRequestInState1@MovementPathManagerArbiter_11d4470@@UEAA_NXZ
#include "MovementPathManagerArbiter_11d4470_11d45f0.h"

// Tells, under the read lock, whether a pathing request is held and its state is 1.
bool MovementPathManagerArbiter_11d4470::HasRequestInState1()
{
    BSReadLockGuard guard(lock);
    return request.ptr != nullptr && pathingState == 1;
}
