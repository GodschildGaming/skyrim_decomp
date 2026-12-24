// Source exposure: mixed (community headers; repo unit BSTSmartPointer; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shared pointer types come from the repo header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj45f4d0, Obj45f4d0::Function45f4d0, Obj45f4d0::unk00, Obj45f4d0::unk20: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSTSmartPointer.h"

// An object of unknown class that holds one shared pointer.
class Obj45f4d0
{
public:
    void Function45f4d0(BSTSmartPointer<CountedObject>& out) const;

    std::uint8_t                   unk00[0x20];  // 00
    BSTSmartPointer<CountedObject> unk20;        // 20
};
