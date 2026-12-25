// Source exposure: mixed (the pinned image listing and its run-time type information; the included header bshavok/hkbNode.h, which draws on CommonLibSSE-NG declarations and CrashLogger PDB layouts, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbBindable_adf4e0: STANDIN EXE_RTTI; partial view of hkbBindable (bshavok/hkbNode.h), which lacks FinishLoadedObject
// hkbBindable_adf4e0::FinishLoadedObject, a_object, a_finishing, flag: GUESS(low); the image's type record of hkbBindable holds this function as its finishing callback
// hkbBindable, hkFinishLoadedObjectFlag, finishing: from bshavok/hkbNode.h, labelled there
#pragma once

#include <cstdint>

#include "bshavok/hkbNode.h"

class hkbBindable_adf4e0 : public hkbBindable
{
public:
    // Builds a loaded hkbBindable in place; placement new leaves a null pointer alone.
    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xadf4e0
};
