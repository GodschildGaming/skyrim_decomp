// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj8e3420, Obj8e3420::~Obj8e3420, Obj8e3420::unk00, Obj8e3420::unk08, Obj8e3420::unk10, Obj8e3420::unk40, Obj8e3420::unk70: GUESS(low) STANDIN
// Member8e3420, Member8e3420::~Member8e3420, Member8e3420::unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../bscore/BSTSmartPointer.h"

// A member of 0x30 bytes with a destructor of its own. bscore/Unlock11b6ab0.h declares that destructor as a method of a 0x28 byte class.
struct Member8e3420
{
    ~Member8e3420();  // callee at 0x11b6ab0

    std::uint8_t unk00[0x30];  // 00
};

// An object that owns a counted pointer, two members and an array.
class Obj8e3420
{
public:
    ~Obj8e3420();  // compared: 0x8e3420

    std::uint64_t unk00;                       // 00
    BSTSmartPointer<CountedObject> unk08;      // 08
    Member8e3420 unk10;                        // 10
    Member8e3420 unk40;                        // 40
    BSTArray<void*> unk70;                     // 70
};
static_assert(offsetof(Obj8e3420, unk70) == 0x70, "Obj8e3420::unk70 offset");
