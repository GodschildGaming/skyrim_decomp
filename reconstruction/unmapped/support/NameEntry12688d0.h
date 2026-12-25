// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NameEntry12688d0, a_other, NameList12688d0: GUESS(low) STANDIN; the type is not identified
// FixedText1271270, Append, length, text: GUESS(low); declared in the included header
// bnet::impl::StdAllocator: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <vector>

#include "../buffers/FixedText1271270.h"
#include "StdAllocator.h"

// A short text that a vector can copy.
class NameEntry12688d0 : public FixedText1271270
{
public:
    // Starts as a copy of another text.
    NameEntry12688d0(const NameEntry12688d0& a_other)
    {
        length = 0;
        text[0] = 0;
        Append(a_other.text, a_other.length);
    }
};
static_assert(sizeof(NameEntry12688d0) == 0x60, "NameEntry12688d0 size");

// A list of such texts.
using NameList12688d0 = std::vector<NameEntry12688d0, bnet::impl::StdAllocator<NameEntry12688d0>>;
