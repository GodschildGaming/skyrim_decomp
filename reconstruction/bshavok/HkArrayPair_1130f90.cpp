// Source exposure: mixed (the pinned image listing and its RTTI; the merged hkArray header, whose declarations come from CommonLibSSE-NG).
// Code origin: adapted from this author's own unit for 0x1130f60 (same change); only the class differs.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x1130f90 HkArrayPair_1130f90::HkArrayPair_1130f90
// CI hash: 0x1130f90 ??0HkArrayPair_1130f90@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x1130f60 (bshavok/HkArrayPair_1130f60), same change.
#include "HkArrayPair_1130f90.h"

// Starts with two empty arrays.
HkArrayPair_1130f90::HkArrayPair_1130f90() :
    first{ nullptr, 0, kNotOwned },
    second{ nullptr, 0, kNotOwned }
{
}
