// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: adapted from the merged twin 0x221470 (reconstruction/gamebryo/nianimation/BSAnimNoteReceiver_221470.cpp) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf6a280 BSAnimNoteListener_f6a280::~BSAnimNoteListener_f6a280
// CI hash: 0xf6a280 ??1BSAnimNoteListener_f6a280@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x221470 (reconstruction/gamebryo/nianimation/BSAnimNoteReceiver_221470.cpp).
#include "BSAnimNoteListener_f6a280.h"

// Deletes every receiver record, last one first; the array then frees its own storage.
BSAnimNoteListener_f6a280::~BSAnimNoteListener_f6a280()
{
    std::uint16_t count = receivers.size;
    for (std::uint16_t i = 0; i < count; ++i) {
        delete receivers.RemoveEnd();
    }
}
