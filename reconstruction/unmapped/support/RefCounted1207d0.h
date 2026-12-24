// Source exposure: mixed (the pinned image listing; community declarations through the twin).
// Code origin: adapted from the matched twin 0xcf3250 (thirdparty/scaleform/GRefCountImpl); types, callees and globals from this function's own listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefCounted1207d0, refCount: GUESS(low) STANDIN; the class is not identified
// Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) GUESS(low); the name the twin has for the same body
#pragma once

#include <cstddef>

// A counted object that deletes itself with its last reference.
class RefCounted1207d0
{
public:
    virtual ~RefCounted1207d0();  // 00

    void Release();

    long refCount;  // 08
};
static_assert(offsetof(RefCounted1207d0, refCount) == 0x08, "refCount offset");
