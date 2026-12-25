// Source exposure: mixed (CommonLibSSE-NG declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefTriple4d6770, RefTriple4d6770::unk00, RefTriple4d6770::unk08, RefTriple4d6770::unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer.h"
#include "RefPair2269a0.h"

// Two counted references of different kinds around one word this destructor leaves alone.
class RefTriple4d6770
{
public:
    ~RefTriple4d6770();

    RefPtr2269a0                   unk00;  // 00
    std::uint64_t                  unk08;  // 08
    BSTSmartPointer<CountedObject> unk10;  // 10
};
static_assert(offsetof(RefTriple4d6770, unk10) == 0x10, "the second reference sits at 0x10");
