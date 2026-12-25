// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x126e280 BuiltRange_126e280::~BuiltRange_126e280
// CI hash: 0x126e280 ??1BuiltRange_126e280@@QEAA@XZ
// Adapted bodies: none.
#include "BuiltRange_126e280.h"

// Destroys every element of the range.
BuiltRange_126e280::~BuiltRange_126e280()
{
    DestroyRange(first, last);
}
