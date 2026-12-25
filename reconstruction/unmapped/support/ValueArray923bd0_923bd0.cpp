// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin leaves/ArrayInsert_01.cpp and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x923bd0 ValueArray923bd0::Insert
// CI hash: 0x923bd0 ?Insert@ValueArray923bd0@@QEAA_NIAEBUPair923bd0@@@Z
// Adapted bodies: the compared body, from its twin 0x3cc9d0 (reconstruction/leaves/ArrayInsert_01.cpp)
#include "ValueArray923bd0_923bd0.h"

// Makes room at the index and stores the value there; tells whether the array could grow.
bool ValueArray923bd0::Insert(std::uint32_t a_index, const Pair923bd0& a_value)
{
    using Functor = ArrayInsert_01_ns::InsFunctor_17efb40_10fca0;

    const bool inserted = ReserveAt(Functor(this), data, capacity, a_index, sizeof(Pair923bd0));
    if (inserted) {
        Pair923bd0& slot = data[a_index];
        slot.unk00 = a_value.unk00;
        slot.unk04 = a_value.unk04;
    }
    return inserted;
}
