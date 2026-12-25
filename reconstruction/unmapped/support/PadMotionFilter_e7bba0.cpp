// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xe7bba0 PadMotionFilter::SetBit<PadMotionFilter::kBitOne>
// CI hash: 0xe7bba0 ??$SetBit@$01@PadMotionFilter@@SA?AW4PadResult@@H_N@Z
// 0xe7bdd0 PadMotionFilter::SetBit<PadMotionFilter::kBitTwo>
// CI hash: 0xe7bdd0 ??$SetBit@$03@PadMotionFilter@@SA?AW4PadResult@@H_N@Z
// Adapted bodies: none.
#include "PadMotionFilter_e7bba0.h"

// The two switches that have a function of their own.
template PadResult PadMotionFilter::SetBit<PadMotionFilter::kBitOne>(std::int32_t, bool);
template PadResult PadMotionFilter::SetBit<PadMotionFilter::kBitTwo>(std::int32_t, bool);
