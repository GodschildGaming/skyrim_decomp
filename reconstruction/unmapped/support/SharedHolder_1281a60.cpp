// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1281a60 SharedHolder_1281a60<1>::~SharedHolder_1281a60
// CI hash: 0x1281a60 ??1?$SharedHolder_1281a60@$00@@QEAA@XZ
// 0x12d1950 SharedHolder_1281a60<2>::~SharedHolder_1281a60
// CI hash: 0x12d1950 ??1?$SharedHolder_1281a60@$01@@QEAA@XZ
// Adapted bodies: none.
#include "SharedHolder_1281a60.h"

// Releases the shared pointer and then the held object.
template <int Use>
SharedHolder_1281a60<Use>::~SharedHolder_1281a60() = default;

template SharedHolder_1281a60<1>::~SharedHolder_1281a60();
template SharedHolder_1281a60<2>::~SharedHolder_1281a60();
