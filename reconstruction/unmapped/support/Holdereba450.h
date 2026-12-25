// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Holdereba450, Holdereba450::object, Objecteba450, FirstBaseeba450, FirstBaseeba450::unk008: GUESS(low) STANDIN; the owner and the held class are not identified
// NiRefObject: from bscore/BSHandleRefObject.h, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/BSHandleRefObject.h"

// guess: a first base that takes up 0x180 bytes; only the offset of the counted base shows in the code.
class FirstBaseeba450
{
public:
    virtual ~FirstBaseeba450();

    std::uint8_t unk008[0x178];  // 008
};
static_assert(sizeof(FirstBaseeba450) == 0x180, "the counted base starts at 0x180");

// An object whose reference count sits in its second base.
class Objecteba450 : public FirstBaseeba450, public p145::NiRefObject
{
};

// Holds one reference to such an object.
class Holdereba450
{
public:
    ~Holdereba450();  // compared: 0xeba450

    Objecteba450* object;  // 00
};
