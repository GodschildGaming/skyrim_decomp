// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xcc3a10 FlipCollectorcc3a10::AddPaircc3a10
// CI hash: 0xcc3a10 ?AddPaircc3a10@FlipCollectorcc3a10@@UEAAXAEBUBodycc3a10@@0@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "FlipCollectorcc3a10.h"

// Adds the pair with its bodies exchanged and copies the flag of the collector.
void FlipCollectorcc3a10::AddPaircc3a10(const Bodycc3a10& a_first, const Bodycc3a10& a_second)
{
    collector->AddPaircc3a10(a_second, a_first);
    done = collector->done;
}
