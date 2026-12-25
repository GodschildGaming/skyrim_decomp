// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_b_gs.cpp:13
// 0xea8850 FindDeviceea8850
// CI hash: 0xea8850 ?FindDeviceea8850@@YAPEAUDeviceEntryea8850@@PEB_W@Z
// Adapted bodies: FindDeviceea8850, after isPathOpen (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
#include "FreeFunction_ea8850.h"

#include <string.h>

// Finds the entry with this path whose mark at 28 is zero; null when there is none.
DeviceEntryea8850* FindDeviceea8850(const wchar_t* a_path)
{
    for (std::int32_t i = 0; i < kMaxDevices; ++i) {
        DeviceEntryea8850& entry = g_devicesea8850[i];
        if (entry.path && wcscmp(entry.path, a_path) == 0 && entry.unk28 == 0) {
            return &entry;
        }
    }
    return nullptr;
}
