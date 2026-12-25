// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c90000_7_o2.cpp:645
// 0xfd66f0 GetEntryObject_fd66f0
// CI hash: 0xfd66f0 ?GetEntryObject_fd66f0@@YAXAEAV?$NiPointer@VNiObject@@@@AEBQEAUResourceEntry_fd66f0@@@Z
// Adapted bodies: GetEntryObject_fd66f0 follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_fd66f0.h"

// Gives the object of a resource entry, or nothing without an entry or while it is not ready.
void GetEntryObject_fd66f0(NiPointer<NiObject>& a_result, ResourceEntry_fd66f0* const& a_entry)
{
    a_result = nullptr;
    if (a_entry && a_entry->IsReady())
    {
        a_result = a_entry->object;
    }
}
