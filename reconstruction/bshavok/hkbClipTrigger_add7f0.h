// Source exposure: mixed (the pinned image listing; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: written after the merged unit of 0xadd830 (bshavok/hkbClipTriggerArray_add830); the class differs, and its constructor is called instead of expanded.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbClipTrigger_add7f0: OBSERVED STANDIN; the type table of the image names hkbClipTrigger (0x20 bytes) in the entry that holds this function; its members are not declared
// The merged hkbClipTrigger (hkbClipTriggerArray_ae09b0.h) has no such constructor, and its header cannot be included together with hkbNode.h.
// hkbClipTrigger_add7f0::FinishLoadedObject, a_object, a_finishing: GUESS(low); named after the merged function of the same purpose
#pragma once

#include <cstdint>
#include <new>

#include "hkbNode.h"

class hkbClipTrigger_add7f0
{
public:
    // Used on an object that was loaded from a file.
    hkbClipTrigger_add7f0(hkFinishLoadedObjectFlag a_flag);  // callee at 0xae7360, declared only

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xadd7f0
};
