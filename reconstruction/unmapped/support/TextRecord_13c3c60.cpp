// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13c3c60 TextRecord_13c3c60::Create
// CI hash: 0x13c3c60 ?Create@TextRecord_13c3c60@@SAPEAV1@XZ
// Adapted bodies: none.
#include "TextRecord_13c3c60.h"

// Makes a record with an empty text in memory from the program's global hook.
TextRecord_13c3c60* TextRecord_13c3c60::Create()
{
    return new (gGlobalAllocFn(sizeof(TextRecord_13c3c60))) TextRecord_13c3c60();
}
