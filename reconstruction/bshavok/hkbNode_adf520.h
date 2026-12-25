// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: stamped as a twin of the matched 0xadd460 (bshavok/hkbNamedEventPayload_add460): source copied, class replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbNode_adf520: EXE_RTTI; hkbNode of the merged hkbNode.h, which lacks this function
// hkbNode_adf520::FinishLoadedObject, a_object, a_finishing: GUESS(low); named for what the body does
#pragma once

#include <cstdint>

#include "hkbNode.h"

class hkbNode_adf520 : public hkbNode
{
public:
    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xadf520
};
