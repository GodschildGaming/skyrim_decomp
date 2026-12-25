// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1468bd0 OperationView_1468bd0::HasEnded
// CI hash: 0x1468bd0 ?HasEnded@OperationView_1468bd0@@QEAA_NXZ
// Adapted bodies: none.
#include "OperationView_1468bd0.h"

// Whether the operation is gone or finished.
bool OperationView_1468bd0::HasEnded()
{
    LockedOperation1468bd0 locked = Get1467130();
    return !locked.operation || locked.operation->IsFinished();
}
