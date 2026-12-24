// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG; the 2013 map).
// Code origin: adapted from a twin, 0x5ee6a0; class and offsets follow the compared listing.
// Adapted bodies: the compared body, from its twin 0x5ee6a0 (skyrim_shared/dialogue/MenuTopicManager_5ee6a0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5ebf50 DialogueResponses_5ebf50::NextResponse
// CI hash: 0x5ebf50 ?NextResponse@DialogueResponses_5ebf50@@QEAA_NXZ
#include "DialogueResponses_5ebf50.h"

// Moves on to the next response and reports whether there is one.
bool DialogueResponses_5ebf50::NextResponse()
{
    if (currentResponse) {
        currentResponse = currentResponse->next;
        if (currentResponse && currentResponse->item) {
            return true;
        }
    }
    return false;
}
