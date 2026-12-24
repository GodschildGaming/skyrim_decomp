// Source exposure: mixed (pinned image listing; merged project declarations; CommonLibSSE-NG; the 2013 map).
// Code origin: adapted from a twin, 0x5ee6a0; class and offsets follow the compared listing.
// Adapted bodies: the compared body, from its twin 0x5ee6a0 (skyrim_shared/dialogue/MenuTopicManager_5ee6a0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DialogueResponses_5ebf50: GUESS(low); guess: the response list and cursor of a dialogue item, held as one object
// DialogueResponses_5ebf50::NextResponse: SYMBOLS(tesv-2013-map); the map lists a NextResponse for DialogueItem between functions that match the neighbours here
// DialogueResponses_5ebf50::responses, ::currentResponse: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of DialogueItem there, at 0x08 and 0x18
#pragma once

#include <cstddef>

#include "MenuTopicManager_5efdf0.h"

// No merged class starts with this list: the merged DialogueItem has it behind a reference count.
class DialogueResponses_5ebf50
{
public:
    bool NextResponse();  // compared: 0x5ebf50

    ListNode5efdf0<DialogueResponse*>  responses;        // 00
    ListNode5efdf0<DialogueResponse*>* currentResponse;  // 10
};
static_assert(offsetof(DialogueResponses_5ebf50, currentResponse) == 0x10, "currentResponse offset");
