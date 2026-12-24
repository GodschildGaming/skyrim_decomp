// Source exposure: mixed (the pinned image listing; community declarations through the included merged header).
// Code origin: written from the pinned image listing after its twin 0x6f12b0 (leaves/NullSafePtrGet.cpp); the class and the members are this function's own
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c96e0 TESObjectCELL_2c96e0::HasSentFullyLoadedEvent
// CI hash: 0x2c96e0 ?HasSentFullyLoadedEvent@TESObjectCELL_2c96e0@@QEBA_NXZ
// Adapted bodies: the compared body, from its twin 0x6f12b0 (leaves/NullSafePtrGet.cpp)
#include "TESObjectCELL_2c96e0.h"

// Returns whether the loaded cell has sent its fully-loaded event; false while the cell has no loaded data.
bool TESObjectCELL_2c96e0::HasSentFullyLoadedEvent() const
{
    return loadedCellData ? loadedCellData->fullyLoadedEventSent : false;
}
