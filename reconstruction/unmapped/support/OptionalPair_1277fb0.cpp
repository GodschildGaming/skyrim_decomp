// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1277fb0 OptionalPair_1277fb0::OptionalPair_1277fb0
// CI hash: 0x1277fb0 ??0OptionalPair_1277fb0@@QEAA@$$QEAV0@@Z
// 0x127abb0 OptionalPairAllocator_127abb0::DestroyRange
// CI hash: 0x127abb0 ?DestroyRange@OptionalPairAllocator_127abb0@@QEAAXPEAVOptionalPair_1277fb0@@0@Z
// Adapted bodies: none.
#include "OptionalPair_1277fb0.h"

// Takes over the optional values of a_other and copies the other two.
OptionalPair_1277fb0::OptionalPair_1277fb0(OptionalPair_1277fb0&& a_other) :
    unk00(static_cast<Optional1277fb0<std::uint64_t>&&>(a_other.unk00)),
    unk10(static_cast<Optional1277fb0<std::uint64_t>&&>(a_other.unk10)),
    unk20(a_other.unk20),
    unk28(a_other.unk28)
{}

// Destroys the pairs in [a_first, a_last).
void OptionalPairAllocator_127abb0::DestroyRange(OptionalPair_1277fb0* a_first, OptionalPair_1277fb0* a_last)
{
    for (; a_first != a_last; ++a_first) {
        Destroy(a_first);
    }
}
