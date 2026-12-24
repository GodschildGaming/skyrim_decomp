// Source exposure: mixed (pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6fefa0 AIProcess::Function6fefa0
// CI hash: 0x6fefa0 ?Function6fefa0@AIProcess@@QEBA_NXZ
// Adapted bodies: none.
#include "AIProcess_6fefa0.h"

// True when none of the head tracks above the default one is active, the script one aside, and the head track timer has run out.
bool AIProcess::Function6fefa0() const
{
    bool result = false;
    if (high) {
        for (std::uint32_t i = HighProcessData::kProcedure; i > HighProcessData::kDefault && !result; --i) {
            if (i != HighProcessData::kScript) {
                result = high->headTracked[i];
            }
        }
        result = !result && high->headTrackTargetTimer < 0.0f;
    }
    return result;
}
