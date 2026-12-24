// Source exposure: mixed (the pinned image listing; through Ownerb58f00.h, CommonLibSSE-NG declarations; the sibling decompilation through the unit of 0xb4af40).
// Code origin: stamped as a twin of 0xb58d20 (bshavok/Ownerb58d20, same change); only the owner and the offset of its array differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerb58f60, Ownerb58f60::Functionb58f60, a_item: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include "Ownerb58f00.h"

// The merged Ownerb58f00 lacks this function. That both belong to one class is a guess: they use the same pointer
// array at 0x1C8, and one follows the other in the image.
class Ownerb58f60 : public Ownerb58f00
{
public:
    // Clears the slot that holds a_item.
    void Functionb58f60(void* a_item);  // compared: 0xb58f60
};
