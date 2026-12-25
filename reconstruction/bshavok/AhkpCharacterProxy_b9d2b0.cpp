// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb9d2b0 AhkpCharacterProxy_b9d2b0::CheckSupport (CrashLogger: ahkpCharacterProxy::sub_140ABECC0)
// CI hash: 0xb9d2b0 ?CheckSupport@AhkpCharacterProxy_b9d2b0@@QEAAXAEBUhkVector4@@AEAUhkpSurfaceInfo@@@Z
// Adapted bodies: none.
#include "AhkpCharacterProxy_b9d2b0.h"

// Looks for the ground with a point collector of its own, which the caller does not see.
void AhkpCharacterProxy_b9d2b0::CheckSupport(const hkVector4& a_direction, hkpSurfaceInfo& a_surfaceInfo)
{
    hkpAllCdPointCollector collector;
    CheckSupportWithCollector(a_direction, a_surfaceInfo, collector);
}
