// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, sibling symbol map, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_a_f4.cpp:275
// 0x7e3800 Hazard::Manager::RemoveAll
// CI hash: 0x7e3800 ?RemoveAll@Manager@Hazard@@QEAAXXZ
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "Hazard_7e3800.h"

// Removes hazards from the front until none is left.
void Hazard::Manager::RemoveAll()
{
    AutoMemContext context(kHazardContext);
    while (hazards.size != 0) {
        RemoveAtChecked(0);
    }
}
