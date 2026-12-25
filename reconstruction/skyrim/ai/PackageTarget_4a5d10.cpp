// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_9_o2.cpp:1057
// 0x4a5d10 PackageTarget::Copy
// CI hash: 0x4a5d10 ?Copy@PackageTarget@@QEAAXPEAV1@@Z
// Adapted bodies: PackageTarget::Copy and its readers and writers from the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "PackageTarget_4a5d10.h"

// Takes the type of the source first, so of the writers for one type only the matching one stores something. The value is
// copied for every type.
void PackageTarget::Copy(PackageTarget* a_source)
{
    if (!a_source) {
        return;
    }
    SetTargType(a_source->eTargType);
    SetTargReference(a_source->GetTargReference());
    SetTargObject(a_source->GetTargObject());
    SetTargObjectType(a_source->GetTargObjectType());
    SetTargAlias(a_source->GetTargAlias());
    SetTargValue(a_source->GetTargValue());
    SetTargInterrupt(a_source->GetTargInterrupt());
    SetTargRefOrObj(a_source->GetTargRefOrObj());
}
