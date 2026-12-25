// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac68f0 hkTrackerStringMapLayoutHandler::GetLayout
// CI hash: 0xac68f0 ?GetLayout@hkTrackerStringMapLayoutHandler@@UEAAPEAXAEBUTrackedType@@PEAXAEAUTrackedLayout@@@Z
// Adapted bodies: none.
#include "hkTrackerStringMapLayoutHandler_ac68f0.h"

// A string map is one pointer; only the storage kind keeps copies of its keys.
void* hkTrackerStringMapLayoutHandler::GetLayout(const TrackedType& a_type, void* a_arg2, TrackedLayout& a_layoutOut)
{
    a_layoutOut.size = 8;
    a_layoutOut.alignment = 8;
    a_layoutOut.unk0C = true;
    a_layoutOut.ownsKeys = a_type.name == g_storageStringMapName;
    return nullptr;
}
