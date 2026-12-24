// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged twin 0x120dc0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GString_120ce0, Function120ce0: GUESS(low)
#pragma once

#include "GString.h"

// The merged GString lacks this getter.
class GString_120ce0 : public GString
{
public:
    // The low bits of the pointer hold the heap type.
    enum : std::uintptr_t
    {
        kMask = 3
    };

    const char* Function120ce0() const;
};
