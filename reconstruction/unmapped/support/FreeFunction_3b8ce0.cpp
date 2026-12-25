// Source exposure: mixed (the pinned image listing; community declarations through bscore/BSFixedString.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3b8ce0 FindByName3b8ce0
// CI hash: 0x3b8ce0 ?FindByName3b8ce0@@YAPEAXPEAXPEBD@Z
// Adapted bodies: none
#include "FreeFunction_3b8ce0.h"

// Pools the name and looks it up in the owner; an empty name finds nothing.
void* FindByName3b8ce0(void* a_owner, const char* a_name)
{
    if (a_name && *a_name) {
        const LookupKey3b8ce0 key(a_name);
        return Lookup3b9ce0(a_owner, &key);
    }
    return nullptr;
}
