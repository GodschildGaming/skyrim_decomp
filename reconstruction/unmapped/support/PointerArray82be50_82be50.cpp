// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the merged twin leaves/ArrayInsert_01.cpp and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x82be50 PointerArray82be50::Insert
// CI hash: 0x82be50 ?Insert@PointerArray82be50@@QEAA_NIAEBVRefPointer82be50@@@Z
// Adapted bodies: the compared body, from its twin 0x190100 (reconstruction/leaves/ArrayInsert_01.cpp)
#include "PointerArray82be50_82be50.h"

#include <new>

// Makes room at the index and copies the pointer there; tells whether the array could grow.
bool PointerArray82be50::Insert(std::uint32_t a_index, const RefPointer82be50& a_value)
{
    using Functor = ArrayInsert_01_ns::InsFunctor_17e16e8_10fd00;

    const bool inserted = ReserveAt(Functor(this), data, capacity, a_index, sizeof(RefPointer82be50));
    if (inserted) {
        new (&data[a_index]) RefPointer82be50(a_value);
    }
    return inserted;
}
