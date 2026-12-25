// Source exposure: mixed (FNV sibling; community declarations; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the class layouts follow the community ones.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the default recipe orders the distance comparison the other way round.
// 0x1b3670 Obj1b3670::Function1b3670
// CI hash: 0x1b3670 ?Function1b3670@Obj1b3670@@QEAAIPEAVTESObjectREFR@@@Z
// Adapted bodies: none written here; the pointer handling is NiPointer of reconstruction/gamebryo/nimain/NiPointer.h
#include "Obj1b3670_1b3670.h"

// Records the reference as the nearest if it has the wanted base object and is closer than the best one so far,
// then lets the caller go on with the next one.
std::uint32_t Obj1b3670::Function1b3670(TESObjectREFR* a_ref)
{
    constexpr std::uint32_t kContinueSearch = 1;

    const NiPointer<TESObjectREFR> candidate(a_ref);
    if (candidate && candidate->GetBaseObject() == baseObject) {
        NearestSearch1b3670& current = *search;
        const float distanceSq = SquaredDistance1b3670(candidate->data.location, current.origin);
        if (distanceSq < current.bestDistanceSq) {
            current.bestDistanceSq = distanceSq;
            *current.nearest = a_ref;
        }
    }
    return kContinueSearch;
}
