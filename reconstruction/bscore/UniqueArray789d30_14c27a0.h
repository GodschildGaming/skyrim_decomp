// Source exposure: mixed (2013 map names; community declarations and sibling names through the included headers; the executable's run-time type information; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: stamped as a twin of 0x789d30 (reconstruction/bscore/UniqueArray789d30.cpp, same change): source copied, element type replaced.
// CountedObject14c27a0, refCount, IncRefCount: GUESS(low) STANDIN
// UniqueArray789d30, CountedPointer789d30: from UniqueArray789d30.h, labelled there
// AddUnique, Find, Add, ConstructItems: from UniqueArray789d30.h, labelled there
#pragma once

#include <intrin.h>

#include "UniqueArray789d30.h"

// An object that starts with the count of its holders. Its class is not known.
class CountedObject14c27a0
{
public:
    void IncRefCount()
    {
        // every holder counts itself in, from any thread
        _InterlockedIncrement(&refCount);
    }

    long refCount;  // 00
};
