// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x139cf90 TextRecord_139e8f0::Create
// CI hash: 0x139cf90 ?Create@TextRecord_139e8f0@@SAPEAV1@XZ
// 0x139e8f0 TextRecord_139e8f0::Construct
// CI hash: 0x139e8f0 ?Construct@TextRecord_139e8f0@@SAPEAV1@PEAX@Z
// Adapted bodies: none.
#include "TextRecord_139e8f0.h"

// Makes a record with zeros and an empty text in memory from the program's global hook.
TextRecord_139e8f0* TextRecord_139e8f0::Create()
{
    return new (gGlobalAllocFn(sizeof(TextRecord_139e8f0))) TextRecord_139e8f0();
}

// Makes such a record in memory that the caller has.
TextRecord_139e8f0* TextRecord_139e8f0::Construct(void* a_memory)
{
    return new (a_memory) TextRecord_139e8f0();
}
