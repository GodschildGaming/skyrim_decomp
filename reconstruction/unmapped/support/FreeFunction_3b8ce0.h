// Source exposure: mixed (the pinned image listing; community declarations through bscore/BSFixedString.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FindByName3b8ce0, LookupKey3b8ce0, GetDefaultIdleEventName, Lookup3b9ce0, a_owner, a_name, a_key, key: GUESS(low)
#pragma once

#include "../../bscore/BSFixedString.h"

const BSFixedString& GetDefaultIdleEventName();

// The search key: a pooled name that falls back to the default event name when it is given no text,
// as the matched 0x3b6be0 (skyrim_shared/forms/TESIdleForm_3b6be0.h) and 0x6553f0 do.
struct LookupKey3b8ce0 : BSFixedString
{
    explicit LookupKey3b8ce0(const char* a_name) : BSFixedString(a_name)
    {
        if (!a_name) {
            BSFixedString::operator=(GetDefaultIdleEventName());
        }
    }
};

void* Lookup3b9ce0(void* a_owner, const LookupKey3b8ce0* a_key);  // callee at 0x3b9ce0

void* FindByName3b8ce0(void* a_owner, const char* a_name);  // compared: 0x3b8ce0
