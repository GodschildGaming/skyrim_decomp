// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin gamebryo/nimain/BoneLODList9b0df0_9b0df0.cpp (0x9b0df0); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbeae10 RecordListbeae10::~RecordListbeae10
// CI hash: 0xbeae10 ??1RecordListbeae10@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x9b0df0 (reconstruction/gamebryo/nimain/BoneLODList9b0df0_9b0df0.cpp).
#include "RecordListbeae10.h"

// Releases every entry and the storage.
RecordListbeae10::~RecordListbeae10()
{
    if (data) {
        Entrybeae10* entry = static_cast<Entrybeae10*>(data);
        const std::uint32_t count = size;
        for (std::uint32_t i = 0; i < count; ++i) {
            entry->~Entrybeae10();
            ++entry;
        }
        Deallocate();
        size = 0;
    }
}
