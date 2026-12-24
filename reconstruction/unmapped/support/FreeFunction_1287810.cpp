// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1287810 Function1287810
// CI hash: 0x1287810 ?Function1287810@@YA?AUView1287810@@PEBURange1287810@@@Z
// Adapted bodies: none.
#include "FreeFunction_1287810.h"

// Count complete 6456-byte records in the supplied range.
View1287810 Function1287810(const Range1287810* range)
{
    return { range->first, (range->last - range->first) / 6456 };
}
