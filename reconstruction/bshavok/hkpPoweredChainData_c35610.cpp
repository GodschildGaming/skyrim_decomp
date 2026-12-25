// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB layouts through the included headers; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the empty base destructor and the shape of the destructor follow bshavok/hkbFootIkDriver_ad2240 of open pull request 4172 (commit 718529bc42, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc35610 hkpPoweredChainData::~hkpPoweredChainData
// CI hash: 0xc35610 ??1hkpPoweredChainData@@UEAA@XZ
// Adapted bodies: the loop over the array and its release follow hkbFootIkDriver::~hkbFootIkDriver, from reconstruction/bshavok/hkbFootIkDriver_ad2240.cpp of open pull request 4172 (commit 718529bc42, same contributor, MIT)
// i, j: GUESS(low)
#include "hkpPoweredChainData_c35610.h"

// Gives up the three references of every element, first one first, and frees the array.
hkpPoweredChainData::~hkpPoweredChainData()
{
    for (std::int32_t i = 0; i < elements._size; ++i) {
        for (std::int32_t j = 0; j < 3; ++j) {
            if (elements._data[i].unk40[j]) {
                elements._data[i].unk40[j]->RemoveReference();
            }
        }
    }
    elements.ClearAndDeallocate();
}
