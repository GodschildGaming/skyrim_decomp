// Source exposure: mixed (names from the included headers; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x130a960 SequentialComposite130a960<SingleBuffer130a960>::Slot03
// CI hash: 0x130a960 ?Slot03@?$SequentialComposite130a960@VSingleBuffer130a960@@@@UEAAXXZ
// 0x13b6a60 SequentialComposite130a960<OtherBuffer13b6a60>::Slot03
// CI hash: 0x13b6a60 ?Slot03@?$SequentialComposite130a960@VOtherBuffer13b6a60@@@@UEAAXXZ
// Adapted bodies: none.
#include "SequentialComposite130a960.h"

// The two composites that update one child at a time; the body is in the template.
template void SequentialComposite130a960<SingleBuffer130a960>::Slot03();
template void SequentialComposite130a960<OtherBuffer13b6a60>::Slot03();
