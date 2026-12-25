// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xab65b0 hkMemoryTrackStreamReader_ab65b0::~hkMemoryTrackStreamReader_ab65b0
// CI hash: 0xab65b0 ??1hkMemoryTrackStreamReader_ab65b0@@UEAA@XZ
// 0xaaf590 hkMemoryTrackStreamWriter_aaf590::~hkMemoryTrackStreamWriter_aaf590
// CI hash: 0xaaf590 ??1hkMemoryTrackStreamWriter_aaf590@@UEAA@XZ
// Adapted bodies: none.
#include "hkMemoryTrackStreamReader_ab65b0.h"

// Deletes the track when the reader was told to take it over.
hkMemoryTrackStreamReader_ab65b0::~hkMemoryTrackStreamReader_ab65b0()
{
    if (ownership == TrackOwnershipab65b0::kTakeTrackab65b0) {
        delete track;
    }
}

// Deletes the track when the writer was told to take it over.
hkMemoryTrackStreamWriter_aaf590::~hkMemoryTrackStreamWriter_aaf590()
{
    if (ownership == TrackOwnershipaaf590::kTakeTrackaaf590) {
        delete track;
    }
}
