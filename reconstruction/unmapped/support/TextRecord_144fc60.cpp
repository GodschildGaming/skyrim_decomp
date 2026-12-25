// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x144fc60 TextRecord_144fc60::Construct
// CI hash: 0x144fc60 ?Construct@TextRecord_144fc60@@SAPEAV1@PEAX@Z
// Adapted bodies: none.
#include "TextRecord_144fc60.h"

// Makes a record with zeros and an empty text in memory that the caller has.
TextRecord_144fc60* TextRecord_144fc60::Construct(void* a_memory)
{
    return new (a_memory) TextRecord_144fc60();
}
