// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2521a0 TESRegionDataObjects::TESRegionDataObjects
// CI hash: 0x2521a0 ??0TESRegionDataObjects@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "TESRegionDataObjects_2521a0.h"

// Copies another object.
TESRegionDataObjects::TESRegionDataObjects(const TESRegionDataObjects& a_rhs) :
    TESRegionData(a_rhs),
    unk10(Function258d90(a_rhs.unk10, nullptr)),
    unk18(a_rhs.unk18)
{
}
