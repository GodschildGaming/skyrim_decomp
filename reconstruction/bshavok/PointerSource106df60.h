// Source exposure: mixed (the pinned image listing; community headers; symbol names of sibling builds and CrashLogger names through the included headers; 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SetArraySize, CopyArrayElements: declared in bshavok/ShortArray10aa420.h
// PointerSource106df60, Data106df60, Function106df60, unk00, entries, data: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "ShortArray10aa420.h"

// The part of the data that holds the list of pointers.
struct Data106df60
{
    std::uint64_t  unk00[2];  // 00
    hkArray<void*> entries;   // 10
};

class PointerSource106df60
{
public:
    void Function106df60(hkArray<void*>& a_out) const;

private:
    std::uint64_t unk00[10];  // 00
    Data106df60*  data;       // 50
};
