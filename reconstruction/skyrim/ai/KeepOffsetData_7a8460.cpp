// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7a8460 KeepOffsetData_7a8460::KeepOffsetData_7a8460
// CI hash: 0x7a8460 ??0KeepOffsetData_7a8460@@QEAA@XZ
// Adapted bodies: none.
#include "KeepOffsetData_7a8460.h"

// Starts without a target, offset or angle.
KeepOffsetData_7a8460::KeepOffsetData_7a8460()
    : targetHandle(g_nullActorHandle),
      targetOffset(g_zeroOffsetVec),
      targetAngle(g_zeroOffsetVec),
      unk1C(0),
      unk20(0)
{
}
