// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x951ab0 SortedPointerArray951ab0<Item951ab0>::Contains
// CI hash: 0x951ab0 ?Contains@?$SortedPointerArray951ab0@VItem951ab0@@@@QEBA_NAEBQEAVItem951ab0@@@Z
// 0x914640 SortedPointerArray951ab0<Item914640>::Contains
// CI hash: 0x914640 ?Contains@?$SortedPointerArray951ab0@VItem914640@@@@QEBA_NAEBQEAVItem914640@@@Z
// Adapted bodies: none.
#include "SortedPointerArray951ab0.h"

template bool SortedPointerArray951ab0<Item951ab0>::Contains(Item951ab0* const& a_item) const;
template bool SortedPointerArray951ab0<Item914640>::Contains(Item914640* const& a_item) const;
