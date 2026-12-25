// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1387710 Composite_1387710::Slot06
// CI hash: 0x1387710 ?Slot06@Composite_1387710@@QEAA_NXZ
// Adapted bodies: none.
#include "Composite_1387710.h"

// Tells whether the job is done.
bool Composite_1387710::Slot06()
{
    return !flag1B0 && !flag228 && LockedComposite12fc140::Slot06() && flag11;
}
