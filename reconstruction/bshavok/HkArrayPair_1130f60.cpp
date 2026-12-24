// Source exposure: mixed (the pinned image listing and its RTTI; the merged hkArray header, whose declarations come from CommonLibSSE-NG).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1130f60 HkArrayPair_1130f60::HkArrayPair_1130f60
// CI hash: 0x1130f60 ??0HkArrayPair_1130f60@@QEAA@XZ
// Adapted bodies: none.
#include "HkArrayPair_1130f60.h"

// Starts with two empty arrays.
HkArrayPair_1130f60::HkArrayPair_1130f60() :
    first{ nullptr, 0, kNotOwned },
    second{ nullptr, 0, kNotOwned }
{
}
