// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14188c0 ActiveOperation_14188c0::~ActiveOperation_14188c0
// CI hash: 0x14188c0 ??1ActiveOperation_14188c0@@QEAA@XZ
// Adapted bodies: none.
#include "ActiveOperation_14188c0.h"

// Tells the operation to stop, then releases it.
ActiveOperation_14188c0::~ActiveOperation_14188c0()
{
    Function146ce80(operation.Get());
}
